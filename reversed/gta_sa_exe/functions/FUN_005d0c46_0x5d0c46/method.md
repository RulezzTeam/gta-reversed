# Function: `FUN_005d0c46`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0c46` |
| **Signature** | `undefined FUN_005d0c46(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0c46\n0x5d0c49"]
    BB1["Block 1\n0x5d0c8d\n0x5d0ca1"]
    BB2["Block 2\n0x5d0c4b\n0x5d0c4c"]
    BB3["Block 3\n0x5d0c6f\n0x5d0c8c"]
    BB4["Block 4\n0x5d0c4e\n0x5d0c4f"]
    BB5["Block 5\n0x5d0ca4\n0x5d0caa"]
    BB6["Block 6\n0x5d0c51\n0x5d0c6e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0c46 | 0x5d0c49 | 0 | 2 |
| 1 | 0x5d0c8d | 0x5d0ca1 | 1 | 1 |
| 2 | 0x5d0c4b | 0x5d0c4c | 1 | 2 |
| 3 | 0x5d0c6f | 0x5d0c8c | 1 | 0 |
| 4 | 0x5d0c4e | 0x5d0c4f | 1 | 2 |
| 5 | 0x5d0ca4 | 0x5d0caa | 2 | 0 |
| 6 | 0x5d0c51 | 0x5d0c6e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821bb5, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821bb5, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821bb5, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d0c46["FUN_005d0c46"]
    FUN_0040a405_caller["FUN_0040a405"]
    FUN_0040a405_caller --> FUN_005d0c46
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005d0c46 -->|"call"| FUN_00821bb5_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005d0c46 -->|"call"| FUN_00821bb5_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005d0c46 -->|"call"| FUN_00821bb5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a405` | `—` | `0x40a405` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5d0c60` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5d0c7e` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5d0c9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a40c` | FUN_0040a405 | — | UNCONDITIONAL_CALL | Yes | Yes |
