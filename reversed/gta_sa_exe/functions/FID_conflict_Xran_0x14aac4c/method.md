# Function: `FID_conflict:_Xran`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aac4c` |
| **Signature** | `undefined FID_conflict:_Xran(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Different Base Names
 public: void __thiscall std::_String_base::_Xlen(void)const 
 public: void __thiscall std::_String_base::_Xran(void)const 

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14aac4c\n0x14aaca5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aac4c | 0x14aaca5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pvStack_10` | local | 4 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14ab39c, 8) |
| call_arg | callee: (ram, 0x14aacac, 8) |
| call_arg | callee: (ram, 0x14b0ed9, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FID_conflict__Xran["FID_conflict:_Xran"]
    FUN_014aa75c_caller["FUN_014aa75c"]
    FUN_014aa75c_caller --> FID_conflict__Xran
    FUN_014aa92c_caller["FUN_014aa92c"]
    FUN_014aa92c_caller --> FID_conflict__Xran
    basic_string___callee["basic_string<>"]
    FID_conflict__Xran -->|"call"| basic_string___callee
    FID_conflict_length_error_callee["FID_conflict:length_error"]
    FID_conflict__Xran -->|"call"| FID_conflict_length_error_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FID_conflict__Xran -->|"call"| __CxxThrowException_8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa75c` | `—` | `0x14aa75c` |
| `FUN_014aa92c` | `—` | `0x14aa92c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `basic_string<>` | `—` | `0x14ab39c` | `0x14aac72` | No | No |  |
| `FID_conflict:length_error` | `—` | `0x14aacac` | `0x14aac85` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x14b0ed9` | `0x14aac93` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa79b` | FUN_014aa75c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aa98b` | FUN_014aa92c | — | UNCONDITIONAL_CALL | Yes | Yes |
