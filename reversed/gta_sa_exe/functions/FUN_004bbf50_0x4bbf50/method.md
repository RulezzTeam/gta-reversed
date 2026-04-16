# Function: `FUN_004bbf50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bbf50` |
| **Signature** | `undefined FUN_004bbf50(void)` |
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
    BB0["Block 0\n0x4bbf50\n0x4bbf72"]
    BB1["Block 1\n0x4bbf74\n0x4bbf8c"]
    BB2["Block 2\n0x4bbf98\n0x4bbf98"]
    BB3["Block 3\n0x4bbf8e\n0x4bbf96"]
    BB4["Block 4\n0x4bbf9a\n0x4bbf9a"]
    BB5["Block 5\n0x4bbf9d\n0x4bbfad"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bbf50 | 0x4bbf72 | 0 | 2 |
| 1 | 0x4bbf74 | 0x4bbf8c | 1 | 2 |
| 2 | 0x4bbf98 | 0x4bbf98 | 1 | 1 |
| 3 | 0x4bbf8e | 0x4bbf96 | 1 | 1 |
| 4 | 0x4bbf9a | 0x4bbf9a | 2 | 1 |
| 5 | 0x4bbf9d | 0x4bbfad | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 4 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x635540, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bbf50["FUN_004bbf50"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bbf50
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bbf50 -->|"call"| FUN_0061a5a0_callee
    FUN_00635540_callee["FUN_00635540"]
    FUN_004bbf50 -->|"call"| FUN_00635540_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bbf76` | No | No |  |
| `FUN_00635540` | `—` | `0x635540` | `0x4bbf91` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3c8b` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004bbf50 | — | READ | Yes | Yes |
