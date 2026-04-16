# Function: `FUN_004c4e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4e70` |
| **Signature** | `undefined FUN_004c4e70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4e70\n0x4c4e78"]
    BB1["Block 1\n0x4c4e7a\n0x4c4e85"]
    BB2["Block 2\n0x4c4e87\n0x4c4e95"]
    BB3["Block 3\n0x4c4e9b\n0x4c4e9b"]
    BB4["Block 4\n0x4c4e97\n0x4c4e99"]
    BB5["Block 5\n0x4c4e9d\n0x4c4e9d"]
    BB6["Block 6\n0x4c4ea0\n0x4c4ec4"]
    BB7["Block 7\n0x4c4ec6\n0x4c4ed3"]
    BB8["Block 8\n0x4c4ed6\n0x4c4eda"]
    BB9["Block 9\n0x4c4ee4\n0x4c4ee5"]
    BB10["Block 10\n0x4c4edc\n0x4c4edf"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4e70 | 0x4c4e78 | 0 | 2 |
| 1 | 0x4c4e7a | 0x4c4e85 | 1 | 2 |
| 2 | 0x4c4e87 | 0x4c4e95 | 1 | 2 |
| 3 | 0x4c4e9b | 0x4c4e9b | 1 | 1 |
| 4 | 0x4c4e97 | 0x4c4e99 | 1 | 1 |
| 5 | 0x4c4e9d | 0x4c4e9d | 2 | 1 |
| 6 | 0x4c4ea0 | 0x4c4ec4 | 2 | 2 |
| 7 | 0x4c4ec6 | 0x4c4ed3 | 1 | 1 |
| 8 | 0x4c4ed6 | 0x4c4eda | 2 | 2 |
| 9 | 0x4c4ee4 | 0x4c4ee5 | 2 | 0 |
| 10 | 0x4c4edc | 0x4c4edf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734880, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74a310, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4b90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| call_arg | callee: (ram, 0x4c4c40, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4e70["FUN_004c4e70"]
    FUN_004c9890_caller["FUN_004c9890"]
    FUN_004c9890_caller --> FUN_004c4e70
    FUN_004c6c50_caller["FUN_004c6c50"]
    FUN_004c6c50_caller --> FUN_004c4e70
    FUN_00734880_callee["FUN_00734880"]
    FUN_004c4e70 -->|"call"| FUN_00734880_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_004c4e70 -->|"call"| FUN_0074a310_callee
    FUN_004c4b90_callee["FUN_004c4b90"]
    FUN_004c4e70 -->|"call"| FUN_004c4b90_callee
    None_callee[""]
    FUN_004c4e70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c4e70 --->|"indirect"| None_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_004c4e70 -->|"call"| FUN_004d3fd0_callee
    FUN_004c4c40_callee["FUN_004c4c40"]
    FUN_004c4e70 -->|"call"| FUN_004c4c40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c9890` | `—` | `0x4c9890` |
| `FUN_004c6c50` | `—` | `0x4c6c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734880` | `—` | `0x734880` | `0x4c4e7b` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x4c4ea4` | No | No |  |
| `FUN_004c4b90` | `—` | `0x4c4b90` | `0x4c4eb5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c4ebe` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c4eca` | Yes | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x4c4ece` | No | No |  |
| `FUN_004c4c40` | `—` | `0x4c4c40` | `0x4c4edf` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c6c54` | FUN_004c6c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c98dd` | FUN_004c9890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85bd50` | — | — | DATA | No | Yes |
| `0x85bd98` | — | — | DATA | No | Yes |
