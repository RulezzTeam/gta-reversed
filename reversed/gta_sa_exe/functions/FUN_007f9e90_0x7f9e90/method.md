# Function: `FUN_007f9e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9e90` |
| **Signature** | `undefined FUN_007f9e90(void)` |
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
    BB0["Block 0\n0x7f9e90\n0x7f9e9e"]
    BB1["Block 1\n0x7f9ea0\n0x7f9eb1"]
    BB2["Block 2\n0x7f9ecb\n0x7f9ed5"]
    BB3["Block 3\n0x7f9eb3\n0x7f9ec9"]
    BB4["Block 4\n0x7f9edc\n0x7f9ee7"]
    BB5["Block 5\n0x7f9f10\n0x7f9f10"]
    BB6["Block 6\n0x7f9ee9\n0x7f9f0e"]
    BB7["Block 7\n0x7f9f15\n0x7f9f17"]
    BB8["Block 8\n0x7f9f19\n0x7f9f1c"]
    BB9["Block 9\n0x7f9f1f\n0x7f9f23"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9e90 | 0x7f9e9e | 0 | 2 |
| 1 | 0x7f9ea0 | 0x7f9eb1 | 1 | 2 |
| 2 | 0x7f9ecb | 0x7f9ed5 | 1 | 1 |
| 3 | 0x7f9eb3 | 0x7f9ec9 | 1 | 1 |
| 4 | 0x7f9edc | 0x7f9ee7 | 3 | 2 |
| 5 | 0x7f9f10 | 0x7f9f10 | 1 | 1 |
| 6 | 0x7f9ee9 | 0x7f9f0e | 1 | 1 |
| 7 | 0x7f9f15 | 0x7f9f17 | 2 | 2 |
| 8 | 0x7f9f19 | 0x7f9f1c | 1 | 1 |
| 9 | 0x7f9f1f | 0x7f9f23 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar4` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piStack_4` | local | 7 |
| `piVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f9e90["FUN_007f9e90"]
    FUN_004ca5a0_caller["FUN_004ca5a0"]
    FUN_004ca5a0_caller --> FUN_007f9e90
    None_callee[""]
    FUN_007f9e90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f9e90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f9e90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f9e90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ca5a0` | `—` | `0x4ca5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f9ec6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f9ed5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f9efb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f9f1c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ca5d4` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
