# Function: `FID_conflict:_Xran`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d2c0` |
| **Signature** | `undefined FID_conflict:_Xran(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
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
    BB0["Block 0\n0xe3d2c0\n0xe3d319"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3d2c0 | 0xe3d319 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_c` | local | 4 |
| `pvStack_10` | local | 4 |
| `uStack_8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc1420, 8) |
| call_arg | callee: (ram, 0xcc0f70, 8) |
| call_arg | callee: (ram, 0x115bdce, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FID_conflict__Xran["FID_conflict:_Xran"]
    FUN_00e3da00_caller["FUN_00e3da00"]
    FUN_00e3da00_caller --> FID_conflict__Xran
    FUN_00e3cf30_caller["FUN_00e3cf30"]
    FUN_00e3cf30_caller --> FID_conflict__Xran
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
| `FUN_00e3da00` | `—` | `0xe3da00` |
| `FUN_00e3cf30` | `—` | `0xe3cf30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `basic_string<>` | `—` | `0xcc1420` | `0xe3d2e6` | No | No |  |
| `FID_conflict:length_error` | `—` | `0xcc0f70` | `0xe3d2f9` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x115bdce` | `0xe3d307` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3cf9b` | FUN_00e3cf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3da3f` | FUN_00e3da00 | — | UNCONDITIONAL_CALL | Yes | Yes |
