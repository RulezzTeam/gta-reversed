# Function: `FUN_00619910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x619910` |
| **Signature** | `undefined FUN_00619910(void)` |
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
    BB0["Block 0\n0x619910\n0x619963"]
    BB1["Block 1\n0x61996f\n0x61997e"]
    BB2["Block 2\n0x619980\n0x619980"]
    BB3["Block 3\n0x619965\n0x61996d"]
    BB4["Block 4\n0x619988\n0x619a36"]
    BB5["Block 5\n0x619a42\n0x619a4d"]
    BB6["Block 6\n0x619a4f\n0x619a51"]
    BB7["Block 7\n0x619a38\n0x619a40"]
    BB8["Block 8\n0x619a57\n0x619a9a"]
    BB9["Block 9\n0x619aa4\n0x619aa9"]
    BB10["Block 10\n0x619a9c\n0x619aa3"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x619910 | 0x619963 | 0 | 2 |
| 1 | 0x61996f | 0x61997e | 1 | 2 |
| 2 | 0x619980 | 0x619980 | 1 | 1 |
| 3 | 0x619965 | 0x61996d | 1 | 1 |
| 4 | 0x619988 | 0x619a36 | 3 | 2 |
| 5 | 0x619a42 | 0x619a4d | 1 | 2 |
| 6 | 0x619a4f | 0x619a51 | 1 | 1 |
| 7 | 0x619a38 | 0x619a40 | 1 | 1 |
| 8 | 0x619a57 | 0x619a9a | 3 | 2 |
| 9 | 0x619aa4 | 0x619aa9 | 1 | 0 |
| 10 | 0x619a9c | 0x619aa3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 4 |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `fVar1` | local | 4 |
| `fVar3` | local | 2 |
| `iVar2` | local | 1 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0990, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x822394, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x7ed9b0, 8) |
| call_arg | callee: (ram, 0x822394, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00619910["FUN_00619910"]
    FUN_00619fa0_caller["FUN_00619fa0"]
    FUN_00619fa0_caller --> FUN_00619910
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_00619910 -->|"call"| FUN_007f0990_callee
    FUN_00822394_callee["FUN_00822394"]
    FUN_00619910 -->|"call"| FUN_00822394_callee
    FUN_007ed9b0_callee["FUN_007ed9b0"]
    FUN_00619910 -->|"call"| FUN_007ed9b0_callee
    FUN_00822394_callee["FUN_00822394"]
    FUN_00619910 -->|"call"| FUN_00822394_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619fa0` | `—` | `0x619fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x619918` | No | No |  |
| `FUN_00822394` | `—` | `0x822394` | `0x619992` | No | No |  |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x6199fe` | No | No |  |
| `FUN_00822394` | `—` | `0x822394` | `0x619a5d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61a000` | FUN_00619fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
