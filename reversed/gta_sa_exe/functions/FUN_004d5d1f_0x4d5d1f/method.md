# Function: `FUN_004d5d1f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d5d1f` |
| **Signature** | `undefined FUN_004d5d1f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4d5d1f\n0x4d5d1f"]
    BB1["Block 1\n0x4d5d21\n0x4d5d26"]
    BB2["Block 2\n0x4d5d28\n0x4d5d39"]
    BB3["Block 3\n0x4d5d3b\n0x4d5d42"]
    BB4["Block 4\n0x4d5d44\n0x4d5d56"]
    BB5["Block 5\n0x4d5d58\n0x4d5d60"]
    BB6["Block 6\n0x4d5d62\n0x4d5d6a"]
    BB7["Block 7\n0x4d5d6c\n0x4d5d74"]
    BB8["Block 8\n0x4d5d76\n0x4d5d88"]
    BB9["Block 9\n0x4d5d8a\n0x4d5d92"]
    BB10["Block 10\n0x4d5d94\n0x4d5d9b"]
    BB11["Block 11\n0x4d5da0\n0x4d5da2"]
    BB12["Block 12\n0x4d5d9d\n0x4d5d9f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d5d1f | 0x4d5d1f | 0 | 2 |
| 1 | 0x4d5d21 | 0x4d5d26 | 1 | 2 |
| 2 | 0x4d5d28 | 0x4d5d39 | 2 | 2 |
| 3 | 0x4d5d3b | 0x4d5d42 | 1 | 2 |
| 4 | 0x4d5d44 | 0x4d5d56 | 2 | 2 |
| 5 | 0x4d5d58 | 0x4d5d60 | 1 | 2 |
| 6 | 0x4d5d62 | 0x4d5d6a | 2 | 2 |
| 7 | 0x4d5d6c | 0x4d5d74 | 1 | 2 |
| 8 | 0x4d5d76 | 0x4d5d88 | 2 | 2 |
| 9 | 0x4d5d8a | 0x4d5d92 | 1 | 2 |
| 10 | 0x4d5d94 | 0x4d5d9b | 2 | 2 |
| 11 | 0x4d5da0 | 0x4d5da2 | 6 | 0 |
| 12 | 0x4d5d9d | 0x4d5d9f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ZF` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x746070, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d5d1f["FUN_004d5d1f"]
    FUN_0040a09e_caller["FUN_0040a09e"]
    FUN_0040a09e_caller --> FUN_004d5d1f
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_004d5d1f -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_004d5d1f -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_004d5d1f -->|"call"| FUN_0053fb70_callee
    FUN_00746070_callee["FUN_00746070"]
    FUN_004d5d1f -->|"call"| FUN_00746070_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a09e` | `—` | `0x40a09e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x4d5d2a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x4d5d46` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x4d5d78` | No | No |  |
| `FUN_00746070` | `—` | `0x746070` | `0x4d5d94` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a0a3` | FUN_0040a09e | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4d5d28` | FUN_004d5d1f | FUN_004d5d1f | — | CONDITIONAL_JUMP | No | Yes |
