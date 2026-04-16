# Function: `FUN_0145a6dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145a6dc` |
| **Signature** | `undefined FUN_0145a6dc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x145a6dc\n0x145a6ef"]
    BB1["Block 1\n0x145a6fa\n0x145a70f"]
    BB2["Block 2\n0x145a6f1\n0x145a6f8"]
    BB3["Block 3\n0x145a712\n0x145a74b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145a6dc | 0x145a6ef | 0 | 2 |
| 1 | 0x145a6fa | 0x145a70f | 1 | 1 |
| 2 | 0x145a6f1 | 0x145a6f8 | 1 | 1 |
| 3 | 0x145a712 | 0x145a74b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_18` | local | 3 |
| `uStack_8` | local | 4 |
| `uVar2` | local | 3 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145a69c, 8) |
| call_arg | callee: (ram, 0x1467b3c, 8) |
| call_arg | callee: (ram, 0x145b49c, 8) |
| call_arg | callee: (ram, 0x145a9bc, 8) |
| call_arg | callee: (ram, 0x1467b3c, 8) |
| call_arg | callee: (ram, 0x145b46c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145a6dc["FUN_0145a6dc"]
    FUN_0145a56c_caller["FUN_0145a56c"]
    FUN_0145a56c_caller --> FUN_0145a6dc
    FUN_0145a69c_callee["FUN_0145a69c"]
    FUN_0145a6dc -->|"call"| FUN_0145a69c_callee
    FUN_01467b3c_callee["FUN_01467b3c"]
    FUN_0145a6dc -->|"call"| FUN_01467b3c_callee
    FUN_0145b49c_callee["FUN_0145b49c"]
    FUN_0145a6dc -->|"call"| FUN_0145b49c_callee
    FUN_0145a9bc_callee["FUN_0145a9bc"]
    FUN_0145a6dc -->|"call"| FUN_0145a9bc_callee
    FUN_01467b3c_callee["FUN_01467b3c"]
    FUN_0145a6dc -->|"call"| FUN_01467b3c_callee
    FUN_0145b46c_callee["FUN_0145b46c"]
    FUN_0145a6dc -->|"call"| FUN_0145b46c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a56c` | `—` | `0x145a56c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145a69c` | `—` | `0x145a69c` | `0x145a6e8` | No | No |  |
| `FUN_01467b3c` | `—` | `0x1467b3c` | `0x145a701` | No | No |  |
| `FUN_0145b49c` | `—` | `0x145b49c` | `0x145a70a` | No | No |  |
| `FUN_0145a9bc` | `—` | `0x145a9bc` | `0x145a725` | No | No |  |
| `FUN_01467b3c` | `—` | `0x1467b3c` | `0x145a739` | No | No |  |
| `FUN_0145b46c` | `—` | `0x145b46c` | `0x145a740` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a5c3` | FUN_0145a56c | — | UNCONDITIONAL_CALL | Yes | Yes |
