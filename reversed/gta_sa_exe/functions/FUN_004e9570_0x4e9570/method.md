# Function: `FUN_004e9570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e9570` |
| **Signature** | `undefined FUN_004e9570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4e9570\n0x4e957c"]
    BB1["Block 1\n0x4e9582\n0x4e959c"]
    BB2["Block 2\n0x4e95a0\n0x4e95a2"]
    BB3["Block 3\n0x4e95a4\n0x4e95ab"]
    BB4["Block 4\n0x4e95ad\n0x4e95bb"]
    BB5["Block 5\n0x4e95c0\n0x4e95c2"]
    BB6["Block 6\n0x4e95c4\n0x4e95cb"]
    BB7["Block 7\n0x4e95cd\n0x4e95cf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB5
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e9570 | 0x4e957c | 0 | 1 |
| 1 | 0x4e9582 | 0x4e959c | 3 | 1 |
| 2 | 0x4e95a0 | 0x4e95a2 | 2 | 2 |
| 3 | 0x4e95a4 | 0x4e95ab | 1 | 2 |
| 4 | 0x4e95ad | 0x4e95bb | 1 | 1 |
| 5 | 0x4e95c0 | 0x4e95c2 | 2 | 2 |
| 6 | 0x4e95c4 | 0x4e95cb | 1 | 2 |
| 7 | 0x4e95cd | 0x4e95cf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 6 |
| `param_1` | param | 1 |
| `piVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e9570["FUN_004e9570"]
    FUN_004ea675_caller["FUN_004ea675"]
    FUN_004ea675_caller --> FUN_004e9570
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004e9570
    FUN_004ea930_caller["FUN_004ea930"]
    FUN_004ea930_caller --> FUN_004e9570
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e9570 -->|"call"| FUN_004d9c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ea675` | `—` | `0x4ea675` |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |
| `FUN_004ea930` | `—` | `0x4ea930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e9590` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ebba5` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eaac6` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea8b2` | FUN_004ea675 | — | UNCONDITIONAL_CALL | Yes | Yes |
