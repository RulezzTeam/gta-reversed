# Function: `FUN_0076b9e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b9e0` |
| **Signature** | `undefined FUN_0076b9e0(void)` |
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
    BB0["Block 0\n0x76b9e0\n0x76b9f1"]
    BB1["Block 1\n0x76ba02\n0x76ba02"]
    BB2["Block 2\n0x76b9f3\n0x76ba00"]
    BB3["Block 3\n0x76ba04\n0x76ba06"]
    BB4["Block 4\n0x76ba0f\n0x76ba1e"]
    BB5["Block 5\n0x76ba08\n0x76ba0d"]
    BB6["Block 6\n0x76ba20\n0x76ba21"]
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
| 0 | 0x76b9e0 | 0x76b9f1 | 0 | 2 |
| 1 | 0x76ba02 | 0x76ba02 | 1 | 1 |
| 2 | 0x76b9f3 | 0x76ba00 | 1 | 1 |
| 3 | 0x76ba04 | 0x76ba06 | 2 | 2 |
| 4 | 0x76ba0f | 0x76ba1e | 1 | 1 |
| 5 | 0x76ba08 | 0x76ba0d | 1 | 1 |
| 6 | 0x76ba20 | 0x76ba21 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076b9e0["FUN_0076b9e0"]
    FUN_0079338e_caller["FUN_0079338e"]
    FUN_0079338e_caller --> FUN_0076b9e0
    operator_new_callee["operator_new"]
    FUN_0076b9e0 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079338e` | `—` | `0x79338e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x76b9e5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x793396` | FUN_0079338e | — | UNCONDITIONAL_CALL | Yes | Yes |
