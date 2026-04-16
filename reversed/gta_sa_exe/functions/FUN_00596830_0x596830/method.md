# Function: `FUN_00596830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x596830` |
| **Signature** | `undefined FUN_00596830(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x596830\n0x596838"]
    BB1["Block 1\n0x59683a\n0x596841"]
    BB2["Block 2\n0x596843\n0x59684d"]
    BB3["Block 3\n0x596850\n0x596854"]
    BB4["Block 4\n0x596856\n0x59685d"]
    BB5["Block 5\n0x59685f\n0x596864"]
    BB6["Block 6\n0x596869\n0x596869"]
    BB7["Block 7\n0x59686f\n0x596873"]
    BB8["Block 8\n0x596875\n0x59687c"]
    BB9["Block 9\n0x59687e\n0x596880"]
    BB10["Block 10\n0x59688a\n0x59688b"]
    BB11["Block 11\n0x596882\n0x596885"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x596830 | 0x596838 | 0 | 2 |
| 1 | 0x59683a | 0x596841 | 1 | 2 |
| 2 | 0x596843 | 0x59684d | 1 | 1 |
| 3 | 0x596850 | 0x596854 | 2 | 2 |
| 4 | 0x596856 | 0x59685d | 1 | 2 |
| 5 | 0x59685f | 0x596864 | 1 | 1 |
| 6 | 0x596869 | 0x596869 | 2 | 1 |
| 7 | 0x59686f | 0x596873 | 2 | 2 |
| 8 | 0x596875 | 0x59687c | 1 | 2 |
| 9 | 0x59687e | 0x596880 | 1 | 2 |
| 10 | 0x59688a | 0x59688b | 4 | 0 |
| 11 | 0x596882 | 0x596885 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e4220, 8) |
| call_arg | callee: (ram, 0x594e30, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x594e90, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00596830["FUN_00596830"]
    FUN_005968e0_caller["FUN_005968e0"]
    FUN_005968e0_caller --> FUN_00596830
    FUN_005e4220_callee["FUN_005e4220"]
    FUN_00596830 -->|"call"| FUN_005e4220_callee
    FUN_00594e30_callee["FUN_00594e30"]
    FUN_00596830 -->|"call"| FUN_00594e30_callee
    FUN_00594e90_callee["FUN_00594e90"]
    FUN_00596830 -->|"call"| FUN_00594e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005968e0` | `—` | `0x5968e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e4220` | `—` | `0x5e4220` | `0x596856` | No | No |  |
| `FUN_00594e30` | `—` | `0x594e30` | `0x596864` | No | No |  |
| `FUN_00594e90` | `—` | `0x594e90` | `0x596885` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x596920` | FUN_005968e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
