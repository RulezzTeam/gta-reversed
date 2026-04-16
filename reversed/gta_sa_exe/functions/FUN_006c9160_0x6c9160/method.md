# Function: `FUN_006c9160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c9160` |
| **Signature** | `undefined FUN_006c9160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6c9160\n0x6c9194"]
    BB1["Block 1\n0x6c91ec\n0x6c91f3"]
    BB2["Block 2\n0x6c91f8\n0x6c91fc"]
    BB3["Block 3\n0x6c91fe\n0x6c9203"]
    BB4["Block 4\n0x6c9209\n0x6c920d"]
    BB5["Block 5\n0x6c920f\n0x6c9218"]
    BB6["Block 6\n0x6c921a\n0x6c921f"]
    BB7["Block 7\n0x6c9229\n0x6c9253"]
    BB8["Block 8\n0x6c9196\n0x6c919f"]
    BB9["Block 9\n0x6c91a1\n0x6c91ac"]
    BB10["Block 10\n0x6c91ae\n0x6c91c2"]
    BB11["Block 11\n0x6c91c7\n0x6c91d1"]
    BB12["Block 12\n0x6c91d3\n0x6c91da"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c9160 | 0x6c9194 | 0 | 2 |
| 1 | 0x6c91ec | 0x6c91f3 | 1 | 1 |
| 2 | 0x6c91f8 | 0x6c91fc | 2 | 2 |
| 3 | 0x6c91fe | 0x6c9203 | 1 | 1 |
| 4 | 0x6c9209 | 0x6c920d | 2 | 2 |
| 5 | 0x6c920f | 0x6c9218 | 1 | 2 |
| 6 | 0x6c921a | 0x6c921f | 1 | 1 |
| 7 | 0x6c9229 | 0x6c9253 | 2 | 0 |
| 8 | 0x6c9196 | 0x6c919f | 1 | 2 |
| 9 | 0x6c91a1 | 0x6c91ac | 2 | 2 |
| 10 | 0x6c91ae | 0x6c91c2 | 1 | 1 |
| 11 | 0x6c91c7 | 0x6c91d1 | 2 | 2 |
| 12 | 0x6c91d3 | 0x6c91da | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 3 |
| `puStack_8` | local | 16 |
| `pvStack_c` | local | 16 |
| `uStack_4` | local | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x6d3f30, 8) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x6d3f30, 8) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4fb8c0, 8) |
| call_arg | callee: (ram, 0x6a61e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c9160["FUN_006c9160"]
    FUN_006cadb0_caller["FUN_006cadb0"]
    FUN_006cadb0_caller --> FUN_006c9160
    FUN_006d3f30_callee["FUN_006d3f30"]
    FUN_006c9160 -->|"call"| FUN_006d3f30_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_006c9160 -->|"call"| FUN_004aa3f0_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_006c9160 -->|"call"| FUN_004a9810_callee
    FUN_006d3f30_callee["FUN_006d3f30"]
    FUN_006c9160 -->|"call"| FUN_006d3f30_callee
    _free_callee["_free"]
    FUN_006c9160 -->|"call"| _free_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_006c9160 -->|"call"| FUN_004aa3f0_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_006c9160 -->|"call"| FUN_004aa3f0_callee
    FUN_004fb8c0_callee["FUN_004fb8c0"]
    FUN_006c9160 -->|"call"| FUN_004fb8c0_callee
    FUN_006a61e0_callee["FUN_006a61e0"]
    FUN_006c9160 -->|"call"| FUN_006a61e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cadb0` | `—` | `0x6cadb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d3f30` | `—` | `0x6d3f30` | `0x6c9198` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6c91ae` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x6c91c2` | No | No |  |
| `FUN_006d3f30` | `—` | `0x6d3f30` | `0x6c91ca` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x6c91da` | No | Yes | _free |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6c91fe` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6c921a` | No | No |  |
| `FUN_004fb8c0` | `—` | `0x4fb8c0` | `0x6c922f` | No | No |  |
| `FUN_006a61e0` | `—` | `0x6a61e0` | `0x6c923e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cadb3` | FUN_006cadb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
