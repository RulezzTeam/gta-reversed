# Function: `FUN_00681920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681920` |
| **Signature** | `undefined FUN_00681920(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x681920\n0x68192a"]
    BB1["Block 1\n0x681930\n0x681941"]
    BB2["Block 2\n0x681956\n0x681964"]
    BB3["Block 3\n0x681943\n0x68194e"]
    BB4["Block 4\n0x681950\n0x681953"]
    BB5["Block 5\n0x681965\n0x681967"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681920 | 0x68192a | 0 | 2 |
| 1 | 0x681930 | 0x681941 | 2 | 2 |
| 2 | 0x681956 | 0x681964 | 1 | 1 |
| 3 | 0x681943 | 0x68194e | 1 | 2 |
| 4 | 0x681950 | 0x681953 | 1 | 0 |
| 5 | 0x681965 | 0x681967 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |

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
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681a30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00681920["FUN_00681920"]
    FUN_00681a30_caller["FUN_00681a30"]
    FUN_00681a30_caller --> FUN_00681920
    FUN_00681c10_caller["FUN_00681c10"]
    FUN_00681c10_caller --> FUN_00681920
    None_callee[""]
    FUN_00681920 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681920 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681920 --->|"indirect"| None_callee
    FUN_00681a30_callee["FUN_00681a30"]
    FUN_00681920 -->|"call"| FUN_00681a30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00681a30` | `—` | `0x681a30` |
| `FUN_00681c10` | `—` | `0x681c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681938` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681946` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681959` | Yes | No |  |
| `FUN_00681a30` | `—` | `0x681a30` | `0x68195f` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x681a6c` | FUN_00681a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681cbf` | FUN_00681c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681d15` | FUN_00681c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681db2` | FUN_00681c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
