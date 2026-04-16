# Function: `FUN_00681a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681a80` |
| **Signature** | `undefined FUN_00681a80(void)` |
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
    BB0["Block 0\n0x681a80\n0x681a8a"]
    BB1["Block 1\n0x681a90\n0x681a99"]
    BB2["Block 2\n0x681a9b\n0x681ab3"]
    BB3["Block 3\n0x681ac9\n0x681aec"]
    BB4["Block 4\n0x681ab5\n0x681ac0"]
    BB5["Block 5\n0x681ac2\n0x681ac6"]
    BB6["Block 6\n0x681aea\n0x681aec"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681a80 | 0x681a8a | 0 | 2 |
| 1 | 0x681a90 | 0x681a99 | 2 | 2 |
| 2 | 0x681a9b | 0x681ab3 | 1 | 2 |
| 3 | 0x681ac9 | 0x681aec | 1 | 0 |
| 4 | 0x681ab5 | 0x681ac0 | 1 | 2 |
| 5 | 0x681ac2 | 0x681ac6 | 1 | 0 |
| 6 | 0x681aea | 0x681aec | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `piVar2` | local | 1 |
| `piVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681a30, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00681a80["FUN_00681a80"]
    FUN_00681c10_caller["FUN_00681c10"]
    FUN_00681c10_caller --> FUN_00681a80
    None_callee[""]
    FUN_00681a80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681a80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681a80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681a80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681a80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681a80 --->|"indirect"| None_callee
    FUN_00681a30_callee["FUN_00681a30"]
    FUN_00681a80 -->|"call"| FUN_00681a30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00681c10` | `—` | `0x681c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681a94` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681a9f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681aac` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681ab9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681ad5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681add` | Yes | No |  |
| `FUN_00681a30` | `—` | `0x681a30` | `0x681ae3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x681c92` | FUN_00681c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681d6a` | FUN_00681c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
