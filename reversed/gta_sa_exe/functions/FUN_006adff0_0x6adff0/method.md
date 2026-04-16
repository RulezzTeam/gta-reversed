# Function: `FUN_006adff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6adff0` |
| **Signature** | `undefined FUN_006adff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6adff0\n0x6ae001"]
    BB1["Block 1\n0x6ae007\n0x6ae01b"]
    BB2["Block 2\n0x6ae021\n0x6ae037"]
    BB3["Block 3\n0x6ae03d\n0x6ae042"]
    BB4["Block 4\n0x6ae048\n0x6ae04f"]
    BB5["Block 5\n0x6ae051\n0x6ae056"]
    BB6["Block 6\n0x6ae05d\n0x6ae05d"]
    BB7["Block 7\n0x6ae058\n0x6ae05b"]
    BB8["Block 8\n0x6ae060\n0x6ae071"]
    BB9["Block 9\n0x6ae078\n0x6ae078"]
    BB10["Block 10\n0x6ae073\n0x6ae076"]
    BB11["Block 11\n0x6ae07b\n0x6ae0ac"]
    BB12["Block 12\n0x6ae0ae\n0x6ae0c3"]
    BB13["Block 13\n0x6ae0c8\n0x6ae0c9"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6adff0 | 0x6ae001 | 0 | 2 |
| 1 | 0x6ae007 | 0x6ae01b | 1 | 2 |
| 2 | 0x6ae021 | 0x6ae037 | 1 | 2 |
| 3 | 0x6ae03d | 0x6ae042 | 1 | 2 |
| 4 | 0x6ae048 | 0x6ae04f | 1 | 2 |
| 5 | 0x6ae051 | 0x6ae056 | 1 | 2 |
| 6 | 0x6ae05d | 0x6ae05d | 1 | 1 |
| 7 | 0x6ae058 | 0x6ae05b | 1 | 1 |
| 8 | 0x6ae060 | 0x6ae071 | 2 | 2 |
| 9 | 0x6ae078 | 0x6ae078 | 1 | 1 |
| 10 | 0x6ae073 | 0x6ae076 | 1 | 1 |
| 11 | 0x6ae07b | 0x6ae0ac | 2 | 2 |
| 12 | 0x6ae0ae | 0x6ae0c3 | 1 | 1 |
| 13 | 0x6ae0c8 | 0x6ae0c9 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `pfVar2` | local | 3 |
| `pfVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x609f30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006adff0["FUN_006adff0"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_006adff0
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006adff0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006adff0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006adff0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006adff0 -->|"call"| FUN_0056e0d0_callee
    FUN_00609f30_callee["FUN_00609f30"]
    FUN_006adff0 -->|"call"| FUN_00609f30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6adff7` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6ae00b` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6ae025` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6ae064` | No | No |  |
| `FUN_00609f30` | `—` | `0x609f30` | `0x6ae0c3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b4a90` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
