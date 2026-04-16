# Function: `FUN_00799085`

| Property | Value |
| -------- | ----- |
| **Address** | `0x799085` |
| **Signature** | `undefined FUN_00799085(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x799085\n0x799093"]
    BB1["Block 1\n0x7990ab\n0x7990ab"]
    BB2["Block 2\n0x799095\n0x7990a9"]
    BB3["Block 3\n0x7990ad\n0x7990af"]
    BB4["Block 4\n0x7990b5\n0x7990cf"]
    BB5["Block 5\n0x7990b1\n0x7990b3"]
    BB6["Block 6\n0x7990d1\n0x7990d3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x799085 | 0x799093 | 0 | 2 |
| 1 | 0x7990ab | 0x7990ab | 1 | 1 |
| 2 | 0x799095 | 0x7990a9 | 1 | 1 |
| 3 | 0x7990ad | 0x7990af | 2 | 2 |
| 4 | 0x7990b5 | 0x7990cf | 1 | 1 |
| 5 | 0x7990b1 | 0x7990b3 | 1 | 1 |
| 6 | 0x7990d1 | 0x7990d3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |
| `pvVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| call_arg | callee: (ram, 0x798ec7, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00799085["FUN_00799085"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00799085
    operator_new_callee["operator_new"]
    FUN_00799085 -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_00799085 -->|"call"| FUN_00781fab_callee
    FUN_00798ec7_callee["FUN_00798ec7"]
    FUN_00799085 -->|"call"| FUN_00798ec7_callee
    None_callee[""]
    FUN_00799085 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x79908b` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x7990a2` | No | No |  |
| `FUN_00798ec7` | `—` | `0x798ec7` | `0x7990bc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7990cd` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b0dc` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
