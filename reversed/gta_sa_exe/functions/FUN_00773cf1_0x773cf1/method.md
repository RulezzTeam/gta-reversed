# Function: `FUN_00773cf1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x773cf1` |
| **Signature** | `undefined FUN_00773cf1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x773cf1\n0x773d1f"]
    BB1["Block 1\n0x773d21\n0x773d25"]
    BB2["Block 2\n0x773d27\n0x773d27"]
    BB3["Block 3\n0x773d2a\n0x773d4e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x773cf1 | 0x773d1f | 0 | 2 |
| 1 | 0x773d21 | 0x773d25 | 1 | 2 |
| 2 | 0x773d27 | 0x773d27 | 1 | 1 |
| 3 | 0x773d2a | 0x773d4e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825bd3, 8) |
| call_arg | callee: (ram, 0x76ec4d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00773cf1["FUN_00773cf1"]
    FUN_00776904_caller["FUN_00776904"]
    FUN_00776904_caller --> FUN_00773cf1
    FUN_00825bd3_callee["FUN_00825bd3"]
    FUN_00773cf1 -->|"call"| FUN_00825bd3_callee
    FUN_0076ec4d_callee["FUN_0076ec4d"]
    FUN_00773cf1 -->|"call"| FUN_0076ec4d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00776904` | `—` | `0x776904` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825bd3` | `—` | `0x825bd3` | `0x773d0d` | No | No |  |
| `FUN_0076ec4d` | `—` | `0x76ec4d` | `0x773d43` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77b495` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
