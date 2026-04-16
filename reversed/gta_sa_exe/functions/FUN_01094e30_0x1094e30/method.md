# Function: `FUN_01094e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094e30` |
| **Signature** | `undefined FUN_01094e30(void)` |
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
    BB0["Block 0\n0x1094e30\n0x1094e3a"]
    BB1["Block 1\n0x1094e43\n0x1094e73"]
    BB2["Block 2\n0x1094e79\n0x1094e79"]
    BB3["Block 3\n0x1094e75\n0x1094e77"]
    BB4["Block 4\n0x1094e3c\n0x1094e41"]
    BB5["Block 5\n0x1094e7e\n0x1094e81"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094e30 | 0x1094e3a | 0 | 2 |
| 1 | 0x1094e43 | 0x1094e73 | 1 | 2 |
| 2 | 0x1094e79 | 0x1094e79 | 1 | 1 |
| 3 | 0x1094e75 | 0x1094e77 | 1 | 1 |
| 4 | 0x1094e3c | 0x1094e41 | 1 | 1 |
| 5 | 0x1094e7e | 0x1094e81 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_c` | local | 2 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_8` | local | 2 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10948f0, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01094e30["FUN_01094e30"]
    FUN_01093f80_caller["FUN_01093f80"]
    FUN_01093f80_caller --> FUN_01094e30
    FUN_010948f0_callee["FUN_010948f0"]
    FUN_01094e30 -->|"call"| FUN_010948f0_callee
    None_callee[""]
    FUN_01094e30 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01093f80` | `—` | `0x1093f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010948f0` | `—` | `0x10948f0` | `0x1094e49` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x1094e69` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1093fd6` | FUN_01093f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
