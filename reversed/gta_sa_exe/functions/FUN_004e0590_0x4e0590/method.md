# Function: `FUN_004e0590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0590` |
| **Signature** | `undefined FUN_004e0590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0590\n0x4e05aa"]
    BB1["Block 1\n0x4e05b1\n0x4e05c1"]
    BB2["Block 2\n0x4e05d3\n0x4e05f5"]
    BB3["Block 3\n0x4e05f7\n0x4e060b"]
    BB4["Block 4\n0x4e062a\n0x4e066c"]
    BB5["Block 5\n0x4e060d\n0x4e0615"]
    BB6["Block 6\n0x4e05c3\n0x4e05d2"]
    BB7["Block 7\n0x4e05ac\n0x4e05b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0590 | 0x4e05aa | 0 | 2 |
| 1 | 0x4e05b1 | 0x4e05c1 | 1 | 2 |
| 2 | 0x4e05d3 | 0x4e05f5 | 1 | 2 |
| 3 | 0x4e05f7 | 0x4e060b | 1 | 2 |
| 4 | 0x4e062a | 0x4e066c | 1 | 0 |
| 5 | 0x4e060d | 0x4e0615 | 1 | 0 |
| 6 | 0x4e05c3 | 0x4e05d2 | 2 | 0 |
| 7 | 0x4e05ac | 0x4e05b0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `pvVar3` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5389e0, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x4dfba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e0590["FUN_004e0590"]
    FUN_004e08f0_caller["FUN_004e08f0"]
    FUN_004e08f0_caller --> FUN_004e0590
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_004e0590 -->|"call"| thunk_FUN_008232d8_callee
    FUN_005389e0_callee["FUN_005389e0"]
    FUN_004e0590 -->|"call"| FUN_005389e0_callee
    _fclose_callee["_fclose"]
    FUN_004e0590 -->|"call"| _fclose_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_004e0590 -->|"call"| FUN_00538950_callee
    operator_new_callee["operator_new"]
    FUN_004e0590 -->|"call"| operator_new_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_004e0590 -->|"call"| FUN_00538950_callee
    _fclose_callee["_fclose"]
    FUN_004e0590 -->|"call"| _fclose_callee
    _free_callee["_free"]
    FUN_004e0590 -->|"call"| _free_callee
    _fclose_callee["_fclose"]
    FUN_004e0590 -->|"call"| _fclose_callee
    FUN_004dfba0_callee["FUN_004dfba0"]
    FUN_004e0590 -->|"call"| FUN_004dfba0_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_004e0590 -->|"call"| FUN_0072f420_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e08f0` | `—` | `0x4e08f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x4e059e` | No | Yes | FUN_008232d8 |
| `FUN_005389e0` | `—` | `0x5389e0` | `0x4e05b4` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x4e05c4` | No | Yes | _fclose |
| `FUN_00538950` | `—` | `0x538950` | `0x4e05da` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4e05e9` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x4e05fd` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x4e060d` | No | Yes | _fclose |
| `_free` | `—` | `0x8214bd` | `0x4e0615` | No | Yes | _free |
| `_fclose` | `—` | `0x5389d0` | `0x4e062a` | No | Yes | _fclose |
| `FUN_004dfba0` | `—` | `0x4dfba0` | `0x4e0634` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x4e065b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e08f8` | FUN_004e08f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
