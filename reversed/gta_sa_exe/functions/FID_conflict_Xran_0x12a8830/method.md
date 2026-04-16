# Function: `FID_conflict:_Xran`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a8830` |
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
    BB0["Block 0\n0x12a8830\n0x12a8889"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a8830 | 0x12a8889 | 0 | 0 |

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
    FUN_012a7ed0_caller["FUN_012a7ed0"]
    FUN_012a7ed0_caller --> FID_conflict__Xran
    FUN_012a83d0_caller["FUN_012a83d0"]
    FUN_012a83d0_caller --> FID_conflict__Xran
    FUN_012a7be0_caller["FUN_012a7be0"]
    FUN_012a7be0_caller --> FID_conflict__Xran
    FUN_012a7da0_caller["FUN_012a7da0"]
    FUN_012a7da0_caller --> FID_conflict__Xran
    FUN_012a7fe0_caller["FUN_012a7fe0"]
    FUN_012a7fe0_caller --> FID_conflict__Xran
    FUN_012a8c80_caller["FUN_012a8c80"]
    FUN_012a8c80_caller --> FID_conflict__Xran
    FUN_012a7980_caller["FUN_012a7980"]
    FUN_012a7980_caller --> FID_conflict__Xran
    FUN_012a8900_caller["FUN_012a8900"]
    FUN_012a8900_caller --> FID_conflict__Xran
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
| `FUN_012a7ed0` | `—` | `0x12a7ed0` |
| `FUN_012a83d0` | `—` | `0x12a83d0` |
| `FUN_012a7be0` | `—` | `0x12a7be0` |
| `FUN_012a7da0` | `—` | `0x12a7da0` |
| `FUN_012a7fe0` | `—` | `0x12a7fe0` |
| `FUN_012a8c80` | `—` | `0x12a8c80` |
| `FUN_012a7980` | `—` | `0x12a7980` |
| `FUN_012a8900` | `—` | `0x12a8900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `basic_string<>` | `—` | `0xcc1420` | `0x12a8856` | No | No |  |
| `FID_conflict:length_error` | `—` | `0xcc0f70` | `0x12a8869` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x115bdce` | `0x12a8877` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a79bf` | FUN_012a7980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7c1f` | FUN_012a7be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7ddf` | FUN_012a7da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7f0f` | FUN_012a7ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8057` | FUN_012a7fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a844c` | FUN_012a83d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8965` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8cdf` | FUN_012a8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
