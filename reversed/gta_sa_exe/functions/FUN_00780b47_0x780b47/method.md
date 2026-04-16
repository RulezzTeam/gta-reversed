# Function: `FUN_00780b47`

| Property | Value |
| -------- | ----- |
| **Address** | `0x780b47` |
| **Signature** | `undefined FUN_00780b47(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x780b47\n0x780b4e"]
    BB1["Block 1\n0x780b50\n0x780ba8"]
    BB2["Block 2\n0x780b57\n0x780b63"]
    BB3["Block 3\n0x780b70\n0x780b70"]
    BB4["Block 4\n0x780b65\n0x780b6e"]
    BB5["Block 5\n0x780b72\n0x780b74"]
    BB6["Block 6\n0x780b7d\n0x780b83"]
    BB7["Block 7\n0x780b85\n0x780b91"]
    BB8["Block 8\n0x780b93\n0x780b9c"]
    BB9["Block 9\n0x780b9e\n0x780ba3"]
    BB10["Block 10\n0x780b76\n0x780b7b"]
    BB11["Block 11\n0x780ba7\n0x780ba8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x780b47 | 0x780b4e | 0 | 2 |
| 1 | 0x780b50 | 0x780ba8 | 1 | 0 |
| 2 | 0x780b57 | 0x780b63 | 1 | 2 |
| 3 | 0x780b70 | 0x780b70 | 1 | 1 |
| 4 | 0x780b65 | 0x780b6e | 1 | 1 |
| 5 | 0x780b72 | 0x780b74 | 2 | 2 |
| 6 | 0x780b7d | 0x780b83 | 1 | 2 |
| 7 | 0x780b85 | 0x780b91 | 1 | 2 |
| 8 | 0x780b93 | 0x780b9c | 1 | 1 |
| 9 | 0x780b9e | 0x780ba3 | 2 | 1 |
| 10 | 0x780b76 | 0x780b7b | 2 | 1 |
| 11 | 0x780ba7 | 0x780ba8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pvVar1` | local | 2 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x780b21, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x77f149, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00780b47["FUN_00780b47"]
    FUN_00765f56_caller["FUN_00765f56"]
    FUN_00765f56_caller --> FUN_00780b47
    operator_new_callee["operator_new"]
    FUN_00780b47 -->|"call"| operator_new_callee
    FUN_00780b21_callee["FUN_00780b21"]
    FUN_00780b47 -->|"call"| FUN_00780b21_callee
    operator_new_callee["operator_new"]
    FUN_00780b47 -->|"call"| operator_new_callee
    FUN_0077f149_callee["FUN_0077f149"]
    FUN_00780b47 -->|"call"| FUN_0077f149_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00765f56` | `—` | `0x765f56` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x780b5b` | No | No |  |
| `FUN_00780b21` | `—` | `0x780b21` | `0x780b67` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x780b86` | No | No |  |
| `FUN_0077f149` | `—` | `0x77f149` | `0x780b97` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x765fbe` | FUN_00765f56 | — | UNCONDITIONAL_CALL | Yes | Yes |
