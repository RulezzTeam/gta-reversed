# Function: `FUN_0070fa70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70fa70` |
| **Signature** | `undefined FUN_0070fa70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x70fa70\n0x70fa7f"]
    BB1["Block 1\n0x70fa81\n0x70fa88"]
    BB2["Block 2\n0x70fa8a\n0x70fa8f"]
    BB3["Block 3\n0x70fa91\n0x70fa94"]
    BB4["Block 4\n0x70fa96\n0x70fa9b"]
    BB5["Block 5\n0x70fab8\n0x70fabc"]
    BB6["Block 6\n0x70fabe\n0x70facf"]
    BB7["Block 7\n0x70fad4\n0x70fada"]
    BB8["Block 8\n0x70fa9d\n0x70faa3"]
    BB9["Block 9\n0x70faa5\n0x70fab7"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70fa70 | 0x70fa7f | 0 | 2 |
| 1 | 0x70fa81 | 0x70fa88 | 2 | 2 |
| 2 | 0x70fa8a | 0x70fa8f | 1 | 2 |
| 3 | 0x70fa91 | 0x70fa94 | 2 | 2 |
| 4 | 0x70fa96 | 0x70fa9b | 1 | 2 |
| 5 | 0x70fab8 | 0x70fabc | 2 | 2 |
| 6 | 0x70fabe | 0x70facf | 1 | 1 |
| 7 | 0x70fad4 | 0x70fada | 2 | 0 |
| 8 | 0x70fa9d | 0x70faa3 | 2 | 2 |
| 9 | 0x70faa5 | 0x70fab7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |
| `uVar3` | local | 1 |
| `unaff_DI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070fa70["FUN_0070fa70"]
    FUN_00710310_caller["FUN_00710310"]
    FUN_00710310_caller --> FUN_0070fa70
    FUN_0070fae0_caller["FUN_0070fae0"]
    FUN_0070fae0_caller --> FUN_0070fa70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00710310` | `—` | `0x710310` |
| `FUN_0070fae0` | `—` | `0x70fae0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7106d6` | FUN_00710310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7106ea` | FUN_00710310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7106fc` | FUN_00710310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fefc` | FUN_0070fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ff10` | FUN_0070fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ff22` | FUN_0070fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
