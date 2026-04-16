# Function: `_longjmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825ff8` |
| **Signature** | `void _longjmp(int * _Buf, int _Value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | Yes |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _longjmp

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Buf | int * | stack[4] |
| 1 | _Value | int | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x825ff8\n0x826008"]
    BB1["Block 1\n0x82600a\n0x826010"]
    BB2["Block 2\n0x826013\n0x826016"]
    BB3["Block 3\n0x826018\n0x826023"]
    BB4["Block 4\n0x826025\n0x82602d"]
    BB5["Block 5\n0x82603b\n0x826045"]
    BB6["Block 6\n0x82602f\n0x826034"]
    BB7["Block 7\n0x826036\n0x826039"]
    BB8["Block 8\n0x826048\n0x82606d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825ff8 | 0x826008 | 0 | 2 |
| 1 | 0x82600a | 0x826010 | 1 | 1 |
| 2 | 0x826013 | 0x826016 | 2 | 2 |
| 3 | 0x826018 | 0x826023 | 1 | 2 |
| 4 | 0x826025 | 0x82602d | 1 | 2 |
| 5 | 0x82603b | 0x826045 | 2 | 1 |
| 6 | 0x82602f | 0x826034 | 1 | 2 |
| 7 | 0x826036 | 0x826039 | 1 | 1 |
| 8 | 0x826048 | 0x82606d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf` | param | 1 |
| `_Value` | param | 1 |
| `iVar2` | local | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Buf | int * |
| parameter | _Value | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821894, 8) |
| call_arg | callee: (ram, 0x832590, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8218d6, 8) |
| call_arg | callee: (ram, 0x82196a, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _longjmp["_longjmp"]
    FUN_007d3550_caller["FUN_007d3550"]
    FUN_007d3550_caller --> _longjmp
    FUN_007d34f0_caller["FUN_007d34f0"]
    FUN_007d34f0_caller --> _longjmp
    __global_unwind2_callee["__global_unwind2"]
    _longjmp -->|"call"| __global_unwind2_callee
    __rt_probe_read4_4_callee["__rt_probe_read4@4"]
    _longjmp -->|"call"| __rt_probe_read4_4_callee
    None_callee[""]
    _longjmp --->|"indirect"| None_callee
    __local_unwind2_callee["__local_unwind2"]
    _longjmp -->|"call"| __local_unwind2_callee
    FUN_0082196a_callee["FUN_0082196a"]
    _longjmp -->|"call"| FUN_0082196a_callee
    None_callee[""]
    _longjmp --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d3550` | `—` | `0x7d3550` |
| `FUN_007d34f0` | `—` | `0x7d34f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__global_unwind2` | `—` | `0x821894` | `0x82600b` | No | No |  |
| `__rt_probe_read4@4` | `—` | `0x832590` | `0x82601c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x826037` | Yes | No |  |
| `__local_unwind2` | `—` | `0x8218d6` | `0x826040` | No | No |  |
| `FUN_0082196a` | `—` | `0x82196a` | `0x82604d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x82606d` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d350a` | FUN_007d34f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3580` | FUN_007d3550 | — | UNCONDITIONAL_CALL | Yes | Yes |
