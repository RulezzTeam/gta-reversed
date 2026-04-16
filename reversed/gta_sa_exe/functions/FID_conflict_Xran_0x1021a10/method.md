# Function: `FID_conflict:_Xran`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1021a10` |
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
    BB0["Block 0\n0x1021a10\n0x1021a69"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1021a10 | 0x1021a69 | 0 | 0 |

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
    FUN_01169830_caller["FUN_01169830"]
    FUN_01169830_caller --> FID_conflict__Xran
    FUN_01021970_caller["FUN_01021970"]
    FUN_01021970_caller --> FID_conflict__Xran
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
| `FUN_01169830` | `—` | `0x1169830` |
| `FUN_01021970` | `—` | `0x1021970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `basic_string<>` | `—` | `0xcc1420` | `0x1021a36` | No | No |  |
| `FID_conflict:length_error` | `—` | `0xcc0f70` | `0x1021a49` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x115bdce` | `0x1021a57` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116988f` | FUN_01169830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10219af` | FUN_01021970 | — | UNCONDITIONAL_CALL | Yes | Yes |
