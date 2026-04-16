# Function: `FUN_00601390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601390` |
| **Signature** | `undefined FUN_00601390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x601390\n0x6013a2"]
    BB1["Block 1\n0x6013a4\n0x6013c5"]
    BB2["Block 2\n0x6013d0\n0x6013d2"]
    BB3["Block 3\n0x6013c7\n0x6013ce"]
    BB4["Block 4\n0x6013d7\n0x6013e2"]
    BB5["Block 5\n0x6013e4\n0x6013f9"]
    BB6["Block 6\n0x6013fb\n0x601406"]
    BB7["Block 7\n0x601408\n0x601414"]
    BB8["Block 8\n0x601419\n0x60141b"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601390 | 0x6013a2 | 0 | 2 |
| 1 | 0x6013a4 | 0x6013c5 | 1 | 2 |
| 2 | 0x6013d0 | 0x6013d2 | 1 | 1 |
| 3 | 0x6013c7 | 0x6013ce | 1 | 1 |
| 4 | 0x6013d7 | 0x6013e2 | 2 | 2 |
| 5 | 0x6013e4 | 0x6013f9 | 1 | 2 |
| 6 | 0x6013fb | 0x601406 | 1 | 2 |
| 7 | 0x601408 | 0x601414 | 1 | 1 |
| 8 | 0x601419 | 0x60141b | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x61e190, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00601390["FUN_00601390"]
    FUN_00687f30_caller["FUN_00687f30"]
    FUN_00687f30_caller --> FUN_00601390
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601390 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601390 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_00601390 --->|"indirect"| None_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_00601390 -->|"call"| FUN_005dec00_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601390 -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601390 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_00601390 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00601390 -->|"call"| FUN_00681810_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_00601390 -->|"call"| FUN_00600f70_callee
    FUN_0061e190_callee["FUN_0061e190"]
    FUN_00601390 -->|"call"| FUN_0061e190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00687f30` | `—` | `0x687f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x60139b` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6013a8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6013b8` | Yes | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x6013d2` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6013db` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6013e8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6013f1` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6013ff` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x60140d` | No | No |  |
| `FUN_0061e190` | `—` | `0x61e190` | `0x601414` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62c822` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688290` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
