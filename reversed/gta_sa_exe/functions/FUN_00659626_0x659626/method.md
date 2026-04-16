# Function: `FUN_00659626`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659626` |
| **Signature** | `undefined FUN_00659626(void)` |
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
    BB0["Block 0\n0x659626\n0x659644"]
    BB1["Block 1\n0x659720\n0x659726"]
    BB2["Block 2\n0x659728\n0x65975c"]
    BB3["Block 3\n0x65964a\n0x65964a"]
    BB4["Block 4\n0x6596ee\n0x659706"]
    BB5["Block 5\n0x659708\n0x65971d"]
    BB6["Block 6\n0x659650\n0x659656"]
    BB7["Block 7\n0x65969c\n0x6596b7"]
    BB8["Block 8\n0x6596b9\n0x6596d7"]
    BB9["Block 9\n0x6596da\n0x6596eb"]
    BB10["Block 10\n0x659658\n0x65965b"]
    BB11["Block 11\n0x659661\n0x659679"]
    BB12["Block 12\n0x65967f\n0x659699"]
    BB13["Block 13\n0x659761\n0x65976f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB13
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659626 | 0x659644 | 0 | 2 |
| 1 | 0x659720 | 0x659726 | 1 | 2 |
| 2 | 0x659728 | 0x65975c | 1 | 1 |
| 3 | 0x65964a | 0x65964a | 1 | 2 |
| 4 | 0x6596ee | 0x659706 | 1 | 2 |
| 5 | 0x659708 | 0x65971d | 1 | 0 |
| 6 | 0x659650 | 0x659656 | 1 | 2 |
| 7 | 0x65969c | 0x6596b7 | 1 | 2 |
| 8 | 0x6596b9 | 0x6596d7 | 1 | 0 |
| 9 | 0x6596da | 0x6596eb | 1 | 0 |
| 10 | 0x659658 | 0x65965b | 1 | 2 |
| 11 | 0x659661 | 0x659679 | 1 | 2 |
| 12 | 0x65967f | 0x659699 | 1 | 0 |
| 13 | 0x659761 | 0x65976f | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 7 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6586a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00659626["FUN_00659626"]
    FUN_0040113d_caller["FUN_0040113d"]
    FUN_0040113d_caller --> FUN_00659626
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00659626 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562630_callee["thunk_FUN_01562630"]
    FUN_00659626 -->|"call"| thunk_FUN_01562630_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00659626 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00659626 -->|"call"| FUN_0061a390_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00659626 -->|"call"| FUN_0061a5a0_callee
    FUN_006586a0_callee["FUN_006586a0"]
    FUN_00659626 -->|"call"| FUN_006586a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040113d` | `—` | `0x40113d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x659663` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x659686` | No | Yes | FUN_01562630 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65969f` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x6596bb` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6596f0` | No | No |  |
| `FUN_006586a0` | `—` | `0x6586a0` | `0x65970a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401143` | FUN_0040113d | — | UNCONDITIONAL_CALL | Yes | Yes |
