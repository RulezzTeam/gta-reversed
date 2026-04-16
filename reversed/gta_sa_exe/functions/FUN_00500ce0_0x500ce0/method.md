# Function: `FUN_00500ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x500ce0` |
| **Signature** | `undefined FUN_00500ce0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x500ce0\n0x500cf3"]
    BB1["Block 1\n0x500cf9\n0x500d07"]
    BB2["Block 2\n0x500d8d\n0x500d95"]
    BB3["Block 3\n0x500d97\n0x500dab"]
    BB4["Block 4\n0x500db5\n0x500db6"]
    BB5["Block 5\n0x500d0d\n0x500d29"]
    BB6["Block 6\n0x500d46\n0x500d46"]
    BB7["Block 7\n0x500d2b\n0x500d3a"]
    BB8["Block 8\n0x500d3c\n0x500d44"]
    BB9["Block 9\n0x500d4e\n0x500d8a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x500ce0 | 0x500cf3 | 0 | 2 |
| 1 | 0x500cf9 | 0x500d07 | 1 | 2 |
| 2 | 0x500d8d | 0x500d95 | 1 | 2 |
| 3 | 0x500d97 | 0x500dab | 1 | 1 |
| 4 | 0x500db5 | 0x500db6 | 3 | 0 |
| 5 | 0x500d0d | 0x500d29 | 1 | 2 |
| 6 | 0x500d46 | 0x500d46 | 1 | 1 |
| 7 | 0x500d2b | 0x500d3a | 1 | 2 |
| 8 | 0x500d3c | 0x500d44 | 1 | 1 |
| 9 | 0x500d4e | 0x500d8a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4fad40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00500ce0["FUN_00500ce0"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_00500ce0
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00500ce0 -->|"call"| FUN_004d88c0_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_00500ce0 -->|"call"| FUN_004d9e50_callee
    thunk_FUN_00401f7e_callee["thunk_FUN_00401f7e"]
    FUN_00500ce0 -->|"call"| thunk_FUN_00401f7e_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_00500ce0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_00500ce0 -->|"call"| FUN_004ef1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x500cec` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x500d53` | No | No |  |
| `thunk_FUN_00401f7e` | `—` | `0x4fad40` | `0x500d84` | No | Yes | FUN_00401f7e |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x500d9b` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x500da6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x502231` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
