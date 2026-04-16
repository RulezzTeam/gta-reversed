# Function: `FUN_004af460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4af460` |
| **Signature** | `undefined FUN_004af460(void)` |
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
    BB0["Block 0\n0x4af460\n0x4af47b"]
    BB1["Block 1\n0x4af481\n0x4af48d"]
    BB2["Block 2\n0x4af48f\n0x4af491"]
    BB3["Block 3\n0x4af4a2\n0x4af4a2"]
    BB4["Block 4\n0x4af493\n0x4af49a"]
    BB5["Block 5\n0x4af49c\n0x4af4a1"]
    BB6["Block 6\n0x4af4a4\n0x4af4a7"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4af460 | 0x4af47b | 0 | 2 |
| 1 | 0x4af481 | 0x4af48d | 2 | 2 |
| 2 | 0x4af48f | 0x4af491 | 1 | 2 |
| 3 | 0x4af4a2 | 0x4af4a2 | 1 | 1 |
| 4 | 0x4af493 | 0x4af49a | 2 | 2 |
| 5 | 0x4af49c | 0x4af4a1 | 1 | 0 |
| 6 | 0x4af4a4 | 0x4af4a7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c4c70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004af460["FUN_004af460"]
    FUN_005efca0_caller["FUN_005efca0"]
    FUN_005efca0_caller --> FUN_004af460
    FUN_004c4c70_callee["FUN_004c4c70"]
    FUN_004af460 -->|"call"| FUN_004c4c70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005efca0` | `—` | `0x5efca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4c70` | `—` | `0x4c4c70` | `0x4af484` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5efcbc` | FUN_005efca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af4f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
