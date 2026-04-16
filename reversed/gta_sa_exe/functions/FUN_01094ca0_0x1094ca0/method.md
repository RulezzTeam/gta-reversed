# Function: `FUN_01094ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094ca0` |
| **Signature** | `undefined FUN_01094ca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x1094ca0\n0x1094caa"]
    BB1["Block 1\n0x1094cb3\n0x1094cc9"]
    BB2["Block 2\n0x1094ccb\n0x1094ccb"]
    BB3["Block 3\n0x1094ccf\n0x1094cf6"]
    BB4["Block 4\n0x1094cf8\n0x1094d24"]
    BB5["Block 5\n0x1094d26\n0x1094d32"]
    BB6["Block 6\n0x1094d2a\n0x1094d2a"]
    BB7["Block 7\n0x1094cac\n0x1094cb1"]
    BB8["Block 8\n0x1094d2f\n0x1094d32"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094ca0 | 0x1094caa | 0 | 2 |
| 1 | 0x1094cb3 | 0x1094cc9 | 1 | 2 |
| 2 | 0x1094ccb | 0x1094ccb | 1 | 1 |
| 3 | 0x1094ccf | 0x1094cf6 | 2 | 2 |
| 4 | 0x1094cf8 | 0x1094d24 | 1 | 2 |
| 5 | 0x1094d26 | 0x1094d32 | 1 | 0 |
| 6 | 0x1094d2a | 0x1094d2a | 2 | 1 |
| 7 | 0x1094cac | 0x1094cb1 | 1 | 1 |
| 8 | 0x1094d2f | 0x1094d32 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_10` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_8` | local | 3 |
| `uStack_9` | local | 3 |
| `uStack_e` | local | 6 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined * |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |
| parameter | param_5 | int |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10948f0, 8) |
| call_arg | callee: (ram, 0x10948f0, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01094ca0["FUN_01094ca0"]
    FUN_01093d70_caller["FUN_01093d70"]
    FUN_01093d70_caller --> FUN_01094ca0
    FUN_010948f0_callee["FUN_010948f0"]
    FUN_01094ca0 -->|"call"| FUN_010948f0_callee
    FUN_010948f0_callee["FUN_010948f0"]
    FUN_01094ca0 -->|"call"| FUN_010948f0_callee
    None_callee[""]
    FUN_01094ca0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01093d70` | `—` | `0x1093d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010948f0` | `—` | `0x10948f0` | `0x1094cb9` | No | No |  |
| `FUN_010948f0` | `—` | `0x10948f0` | `0x1094d00` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x1094d1a` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1093da6` | FUN_01093d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
