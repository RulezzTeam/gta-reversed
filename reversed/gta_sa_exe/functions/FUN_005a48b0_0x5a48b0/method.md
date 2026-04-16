# Function: `FUN_005a48b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a48b0` |
| **Signature** | `undefined FUN_005a48b0(void)` |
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
    BB0["Block 0\n0x5a48b0\n0x5a48ef"]
    BB1["Block 1\n0x5a48f1\n0x5a48fd"]
    BB2["Block 2\n0x5a4900\n0x5a4916"]
    BB3["Block 3\n0x5a4918\n0x5a491c"]
    BB4["Block 4\n0x5a492d\n0x5a4932"]
    BB5["Block 5\n0x5a491e\n0x5a4932"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a48b0 | 0x5a48ef | 0 | 2 |
| 1 | 0x5a48f1 | 0x5a48fd | 1 | 1 |
| 2 | 0x5a4900 | 0x5a4916 | 2 | 2 |
| 3 | 0x5a4918 | 0x5a491c | 1 | 2 |
| 4 | 0x5a492d | 0x5a4932 | 1 | 0 |
| 5 | 0x5a491e | 0x5a4932 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 3 |
| `puVar2` | local | 3 |
| `uStack_4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x7c7540, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000067, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a48b0["FUN_005a48b0"]
    FUN_005a55a0_caller["FUN_005a55a0"]
    FUN_005a55a0_caller --> FUN_005a48b0
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_005a48b0 -->|"call"| FUN_00749b70_callee
    FUN_007c7540_callee["FUN_007c7540"]
    FUN_005a48b0 -->|"call"| FUN_007c7540_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a55a0` | `—` | `0x5a55a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749b70` | `—` | `0x749b70` | `0x5a48d2` | No | No |  |
| `FUN_007c7540` | `—` | `0x7c7540` | `0x5a48dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a5677` | FUN_005a55a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
