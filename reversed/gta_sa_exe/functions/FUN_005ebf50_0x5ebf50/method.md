# Function: `FUN_005ebf50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ebf50` |
| **Signature** | `undefined FUN_005ebf50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebf50\n0x5ebf70"]
    BB1["Block 1\n0x5ebf76\n0x5ebf83"]
    BB2["Block 2\n0x5ebf89\n0x5ebf99"]
    BB3["Block 3\n0x5ebf9f\n0x5ebfaf"]
    BB4["Block 4\n0x5ebfb1\n0x5ebfc1"]
    BB5["Block 5\n0x5ebfc3\n0x5ebfd3"]
    BB6["Block 6\n0x5ebfd5\n0x5ebfe5"]
    BB7["Block 7\n0x5ebfe7\n0x5ebff7"]
    BB8["Block 8\n0x5ebff9\n0x5ec00c"]
    BB9["Block 9\n0x5ec00e\n0x5ec01a"]
    BB10["Block 10\n0x5ec01f\n0x5ec023"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ebf50 | 0x5ebf70 | 0 | 2 |
| 1 | 0x5ebf76 | 0x5ebf83 | 1 | 2 |
| 2 | 0x5ebf89 | 0x5ebf99 | 1 | 2 |
| 3 | 0x5ebf9f | 0x5ebfaf | 1 | 2 |
| 4 | 0x5ebfb1 | 0x5ebfc1 | 1 | 2 |
| 5 | 0x5ebfc3 | 0x5ebfd3 | 1 | 2 |
| 6 | 0x5ebfd5 | 0x5ebfe5 | 1 | 2 |
| 7 | 0x5ebfe7 | 0x5ebff7 | 1 | 2 |
| 8 | 0x5ebff9 | 0x5ec00c | 1 | 2 |
| 9 | 0x5ec00e | 0x5ec01a | 1 | 1 |
| 10 | 0x5ec01f | 0x5ec023 | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eb7b0, 8) |
| call_arg | callee: (ram, 0x5eb7b0, 8) |
| call_arg | callee: (ram, 0x5eb7b0, 8) |
| call_arg | callee: (ram, 0x5eb7b0, 8) |
| call_arg | callee: (ram, 0x5eb7b0, 8) |
| call_arg | callee: (ram, 0x5eb7b0, 8) |
| call_arg | callee: (ram, 0x5eb7b0, 8) |
| call_arg | callee: (ram, 0x5eb7b0, 8) |
| call_arg | callee: (ram, 0x5eb7b0, 8) |
| call_arg | callee: (ram, 0x5eb7b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ebf50["FUN_005ebf50"]
    FUN_005eb7b0_callee["FUN_005eb7b0"]
    FUN_005ebf50 -->|"call"| FUN_005eb7b0_callee
    FUN_005eb7b0_callee["FUN_005eb7b0"]
    FUN_005ebf50 -->|"call"| FUN_005eb7b0_callee
    FUN_005eb7b0_callee["FUN_005eb7b0"]
    FUN_005ebf50 -->|"call"| FUN_005eb7b0_callee
    FUN_005eb7b0_callee["FUN_005eb7b0"]
    FUN_005ebf50 -->|"call"| FUN_005eb7b0_callee
    FUN_005eb7b0_callee["FUN_005eb7b0"]
    FUN_005ebf50 -->|"call"| FUN_005eb7b0_callee
    FUN_005eb7b0_callee["FUN_005eb7b0"]
    FUN_005ebf50 -->|"call"| FUN_005eb7b0_callee
    FUN_005eb7b0_callee["FUN_005eb7b0"]
    FUN_005ebf50 -->|"call"| FUN_005eb7b0_callee
    FUN_005eb7b0_callee["FUN_005eb7b0"]
    FUN_005ebf50 -->|"call"| FUN_005eb7b0_callee
    FUN_005eb7b0_callee["FUN_005eb7b0"]
    FUN_005ebf50 -->|"call"| FUN_005eb7b0_callee
    FUN_005eb7b0_callee["FUN_005eb7b0"]
    FUN_005ebf50 -->|"call"| FUN_005eb7b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eb7b0` | `—` | `0x5eb7b0` | `0x5ebf69` | No | No |  |
| `FUN_005eb7b0` | `—` | `0x5eb7b0` | `0x5ebf7c` | No | No |  |
| `FUN_005eb7b0` | `—` | `0x5eb7b0` | `0x5ebf92` | No | No |  |
| `FUN_005eb7b0` | `—` | `0x5eb7b0` | `0x5ebfa8` | No | No |  |
| `FUN_005eb7b0` | `—` | `0x5eb7b0` | `0x5ebfba` | No | No |  |
| `FUN_005eb7b0` | `—` | `0x5eb7b0` | `0x5ebfcc` | No | No |  |
| `FUN_005eb7b0` | `—` | `0x5eb7b0` | `0x5ebfde` | No | No |  |
| `FUN_005eb7b0` | `—` | `0x5eb7b0` | `0x5ebff0` | No | No |  |
| `FUN_005eb7b0` | `—` | `0x5eb7b0` | `0x5ec005` | No | No |  |
| `FUN_005eb7b0` | `—` | `0x5eb7b0` | `0x5ec01a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63243f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
