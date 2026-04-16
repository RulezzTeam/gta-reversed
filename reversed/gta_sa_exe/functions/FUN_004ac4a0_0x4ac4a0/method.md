# Function: `FUN_004ac4a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ac4a0` |
| **Signature** | `undefined FUN_004ac4a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4ac4a0\n0x4ac4b6"]
    BB1["Block 1\n0x4ac4bc\n0x4ac4c4"]
    BB2["Block 2\n0x4ac4ca\n0x4ac4cf"]
    BB3["Block 3\n0x4ac4d5\n0x4ac4e3"]
    BB4["Block 4\n0x4ac4e5\n0x4ac4e7"]
    BB5["Block 5\n0x4ac4e9\n0x4ac515"]
    BB6["Block 6\n0x4ac519\n0x4ac529"]
    BB7["Block 7\n0x4ac52b\n0x4ac531"]
    BB8["Block 8\n0x4ac535\n0x4ac53d"]
    BB9["Block 9\n0x4ac53f\n0x4ac541"]
    BB10["Block 10\n0x4ac543\n0x4ac56f"]
    BB11["Block 11\n0x4ac573\n0x4ac590"]
    BB12["Block 12\n0x4ac592\n0x4ac59b"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac4a0 | 0x4ac4b6 | 0 | 2 |
| 1 | 0x4ac4bc | 0x4ac4c4 | 1 | 2 |
| 2 | 0x4ac4ca | 0x4ac4cf | 1 | 2 |
| 3 | 0x4ac4d5 | 0x4ac4e3 | 1 | 2 |
| 4 | 0x4ac4e5 | 0x4ac4e7 | 1 | 2 |
| 5 | 0x4ac4e9 | 0x4ac515 | 1 | 1 |
| 6 | 0x4ac519 | 0x4ac529 | 3 | 2 |
| 7 | 0x4ac52b | 0x4ac531 | 1 | 1 |
| 8 | 0x4ac535 | 0x4ac53d | 2 | 2 |
| 9 | 0x4ac53f | 0x4ac541 | 1 | 2 |
| 10 | 0x4ac543 | 0x4ac56f | 1 | 1 |
| 11 | 0x4ac573 | 0x4ac590 | 3 | 2 |
| 12 | 0x4ac592 | 0x4ac59b | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iStack_8` | local | 3 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 8 |
| `piVar4` | local | 3 |
| `puVar3` | local | 2 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000cf, 4) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ef, 4) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ac4a0["FUN_004ac4a0"]
    FUN_004ab420_caller["FUN_004ab420"]
    FUN_004ab420_caller --> FUN_004ac4a0
    None_callee[""]
    FUN_004ac4a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ac4a0 --->|"indirect"| None_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_004ac4a0 -->|"call"| FUN_004ab420_callee
    None_callee[""]
    FUN_004ac4a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ac4a0 --->|"indirect"| None_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_004ac4a0 -->|"call"| FUN_004ab420_callee
    None_callee[""]
    FUN_004ac4a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ab420` | `—` | `0x4ab420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ac4bf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ac4ed` | Yes | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x4ac508` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ac513` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ac547` | Yes | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x4ac562` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ac56d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ab524` | FUN_004ab420 | — | UNCONDITIONAL_CALL | Yes | Yes |
