# Function: `FUN_00692030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x692030` |
| **Signature** | `undefined FUN_00692030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x692030\n0x692060"]
    BB1["Block 1\n0x692062\n0x69207f"]
    BB2["Block 2\n0x692081\n0x69208f"]
    BB3["Block 3\n0x692091\n0x692099"]
    BB4["Block 4\n0x69209b\n0x69209b"]
    BB5["Block 5\n0x6920a2\n0x6920a7"]
    BB6["Block 6\n0x6920a9\n0x6920c6"]
    BB7["Block 7\n0x6920c8\n0x6920d6"]
    BB8["Block 8\n0x6920d8\n0x6920d8"]
    BB9["Block 9\n0x6920df\n0x6920fd"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x692030 | 0x692060 | 0 | 2 |
| 1 | 0x692062 | 0x69207f | 1 | 2 |
| 2 | 0x692081 | 0x69208f | 1 | 2 |
| 3 | 0x692091 | 0x692099 | 1 | 2 |
| 4 | 0x69209b | 0x69209b | 1 | 1 |
| 5 | 0x6920a2 | 0x6920a7 | 5 | 2 |
| 6 | 0x6920a9 | 0x6920c6 | 1 | 2 |
| 7 | 0x6920c8 | 0x6920d6 | 1 | 2 |
| 8 | 0x6920d8 | 0x6920d8 | 1 | 1 |
| 9 | 0x6920df | 0x6920fd | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00692030["FUN_00692030"]
    FUN_006939d0_caller["FUN_006939d0"]
    FUN_006939d0_caller --> FUN_00692030
    FUN_006926f0_caller["FUN_006926f0"]
    FUN_006926f0_caller --> FUN_00692030
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00692030 -->|"call"| FUN_004cebe0_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00692030 -->|"call"| FUN_004cebe0_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00692030 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006939d0` | `—` | `0x6939d0` |
| `FUN_006926f0` | `—` | `0x6926f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x692069` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x6920b0` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x6920e9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6939d3` | FUN_006939d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6926f6` | FUN_006926f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
