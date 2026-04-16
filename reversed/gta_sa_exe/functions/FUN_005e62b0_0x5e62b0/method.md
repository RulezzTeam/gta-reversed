# Function: `FUN_005e62b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e62b0` |
| **Signature** | `undefined FUN_005e62b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5e62b0\n0x5e62c9"]
    BB1["Block 1\n0x5e62cb\n0x5e62da"]
    BB2["Block 2\n0x5e62dc\n0x5e62e5"]
    BB3["Block 3\n0x5e62e7\n0x5e62f9"]
    BB4["Block 4\n0x5e62fe\n0x5e6308"]
    BB5["Block 5\n0x5e630a\n0x5e630d"]
    BB6["Block 6\n0x5e630f\n0x5e6311"]
    BB7["Block 7\n0x5e6317\n0x5e6319"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e62b0 | 0x5e62c9 | 0 | 2 |
| 1 | 0x5e62cb | 0x5e62da | 1 | 2 |
| 2 | 0x5e62dc | 0x5e62e5 | 1 | 2 |
| 3 | 0x5e62e7 | 0x5e62f9 | 1 | 1 |
| 4 | 0x5e62fe | 0x5e6308 | 2 | 2 |
| 5 | 0x5e630a | 0x5e630d | 1 | 2 |
| 6 | 0x5e630f | 0x5e6311 | 2 | 1 |
| 7 | 0x5e6317 | 0x5e6319 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e61f0, 8) |
| call_arg | callee: (ram, 0x73a380, 8) |
| call_arg | callee: (ram, 0x5df170, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e62b0["FUN_005e62b0"]
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e62b0 -->|"call"| FUN_00743c60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e62b0 -->|"call"| FUN_00743c60_callee
    FUN_005e61f0_callee["FUN_005e61f0"]
    FUN_005e62b0 -->|"call"| FUN_005e61f0_callee
    FUN_0073a380_callee["FUN_0073a380"]
    FUN_005e62b0 -->|"call"| FUN_0073a380_callee
    FUN_005df170_callee["FUN_005df170"]
    FUN_005e62b0 -->|"call"| FUN_005df170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e62bb` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e62eb` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x5e62f9` | No | No |  |
| `FUN_0073a380` | `—` | `0x73a380` | `0x5e6300` | No | No |  |
| `FUN_005df170` | `—` | `0x5df170` | `0x5e6311` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48d696` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
