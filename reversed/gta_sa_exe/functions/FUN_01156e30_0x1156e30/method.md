# Function: `FUN_01156e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1156e30` |
| **Signature** | `undefined FUN_01156e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1156e30\n0x1156e74"]
    BB1["Block 1\n0x1156e76\n0x1156e95"]
    BB2["Block 2\n0x1156e97\n0x1156e9a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1156e30 | 0x1156e74 | 0 | 2 |
| 1 | 0x1156e76 | 0x1156e95 | 1 | 1 |
| 2 | 0x1156e97 | 0x1156e9a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |
| `uStack_1d` | local | 2 |
| `uStack_1e` | local | 2 |
| `uStack_1f` | local | 2 |
| `uStack_2b` | local | 2 |
| `uStack_2c` | local | 2 |
| `uStack_2d` | local | 2 |
| `uStack_2e` | local | 2 |
| `uStack_2f` | local | 2 |
| `uStack_30` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1156bd0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01156e30["FUN_01156e30"]
    FUN_01157470_caller["FUN_01157470"]
    FUN_01157470_caller --> FUN_01156e30
    FUN_01156bd0_callee["FUN_01156bd0"]
    FUN_01156e30 -->|"call"| FUN_01156bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157470` | `—` | `0x1157470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01156bd0` | `—` | `0x1156bd0` | `0x1156e64` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157660` | FUN_01157470 | — | UNCONDITIONAL_CALL | Yes | Yes |
