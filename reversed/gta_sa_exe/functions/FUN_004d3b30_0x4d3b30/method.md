# Function: `FUN_004d3b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3b30` |
| **Signature** | `undefined FUN_004d3b30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3b30\n0x4d3b64"]
    BB1["Block 1\n0x4d3b66\n0x4d3b6c"]
    BB2["Block 2\n0x4d3b7c\n0x4d3b80"]
    BB3["Block 3\n0x4d3b6e\n0x4d3b7a"]
    BB4["Block 4\n0x4d3b85\n0x4d3b8c"]
    BB5["Block 5\n0x4d3b8e\n0x4d3b8e"]
    BB6["Block 6\n0x4d3b91\n0x4d3b9e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3b30 | 0x4d3b64 | 0 | 2 |
| 1 | 0x4d3b66 | 0x4d3b6c | 1 | 2 |
| 2 | 0x4d3b7c | 0x4d3b80 | 2 | 1 |
| 3 | 0x4d3b6e | 0x4d3b7a | 1 | 1 |
| 4 | 0x4d3b85 | 0x4d3b8c | 2 | 2 |
| 5 | 0x4d3b8e | 0x4d3b8e | 1 | 1 |
| 6 | 0x4d3b91 | 0x4d3b9e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ce130, 8) |
| call_arg | callee: (ram, 0x4ceb40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ceb70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d3b30["FUN_004d3b30"]
    FUN_004d4610_caller["FUN_004d4610"]
    FUN_004d4610_caller --> FUN_004d3b30
    FUN_004ce130_callee["FUN_004ce130"]
    FUN_004d3b30 -->|"call"| FUN_004ce130_callee
    FUN_004ceb40_callee["FUN_004ceb40"]
    FUN_004d3b30 -->|"call"| FUN_004ceb40_callee
    FUN_004ceb70_callee["FUN_004ceb70"]
    FUN_004d3b30 -->|"call"| FUN_004ceb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d4610` | `—` | `0x4d4610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ce130` | `—` | `0x4ce130` | `0x4d3b47` | No | No |  |
| `FUN_004ceb40` | `—` | `0x4ceb40` | `0x4d3b71` | No | No |  |
| `FUN_004ceb70` | `—` | `0x4ceb70` | `0x4d3b80` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d4774` | FUN_004d4610 | — | UNCONDITIONAL_CALL | Yes | Yes |
