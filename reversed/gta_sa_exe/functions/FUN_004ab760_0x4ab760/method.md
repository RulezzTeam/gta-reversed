# Function: `FUN_004ab760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ab760` |
| **Signature** | `undefined FUN_004ab760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4ab760\n0x4ab76b"]
    BB1["Block 1\n0x4ab76d\n0x4ab76f"]
    BB2["Block 2\n0x4ab772\n0x4ab776"]
    BB3["Block 3\n0x4ab778\n0x4ab785"]
    BB4["Block 4\n0x4ab787\n0x4ab78d"]
    BB5["Block 5\n0x4ab78f\n0x4ab799"]
    BB6["Block 6\n0x4ab79b\n0x4ab7a3"]
    BB7["Block 7\n0x4ab7a9\n0x4ab7b2"]
    BB8["Block 8\n0x4ab7b6\n0x4ab7b8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ab760 | 0x4ab76b | 0 | 2 |
| 1 | 0x4ab76d | 0x4ab76f | 1 | 1 |
| 2 | 0x4ab772 | 0x4ab776 | 2 | 2 |
| 3 | 0x4ab778 | 0x4ab785 | 1 | 2 |
| 4 | 0x4ab787 | 0x4ab78d | 1 | 2 |
| 5 | 0x4ab78f | 0x4ab799 | 1 | 2 |
| 6 | 0x4ab79b | 0x4ab7a3 | 2 | 1 |
| 7 | 0x4ab7a9 | 0x4ab7b2 | 4 | 2 |
| 8 | 0x4ab7b6 | 0x4ab7b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ab760["FUN_004ab760"]
    FUN_004c3f10_caller["FUN_004c3f10"]
    FUN_004c3f10_caller --> FUN_004ab760
    FUN_0061bf20_caller["FUN_0061bf20"]
    FUN_0061bf20_caller --> FUN_004ab760
    None_callee[""]
    FUN_004ab760 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ab760 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ab760 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3f10` | `—` | `0x4c3f10` |
| `FUN_0061bf20` | `—` | `0x61bf20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab780` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab793` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab7a1` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c4075` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4207` | FUN_004c3f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c029` | FUN_0061bf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
