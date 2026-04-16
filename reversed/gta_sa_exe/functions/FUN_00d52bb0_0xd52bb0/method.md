# Function: `FUN_00d52bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd52bb0` |
| **Signature** | `undefined FUN_00d52bb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0xd52bb0\n0xd52bb0"]
    BB1["Block 1\n0xd52c24\n0xd52c91"]
    BB2["Block 2\n0xd52bb2\n0xd52c22"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd52bb0 | 0xd52bb0 | 0 | 2 |
| 1 | 0xd52c24 | 0xd52c91 | 1 | 0 |
| 2 | 0xd52bb2 | 0xd52c22 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_CF` | local | 1 |
| `in_ZF` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd53a20, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0xd53a20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00d52bb0["FUN_00d52bb0"]
    FUN_0114c3c0_caller["FUN_0114c3c0"]
    FUN_0114c3c0_caller --> FUN_00d52bb0
    FUN_00d53a20_callee["FUN_00d53a20"]
    FUN_00d52bb0 -->|"call"| FUN_00d53a20_callee
    FUN_00d53a20_callee["FUN_00d53a20"]
    FUN_00d52bb0 -->|"call"| FUN_00d53a20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c3c0` | `—` | `0x114c3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d53a20` | `—` | `0xd53a20` | `0xd52bf9` | No | No |  |
| `FUN_00d53a20` | `—` | `0xd53a20` | `0xd52c6b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c5fd` | FUN_0114c3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd52c24` | FUN_00d52bb0 | FUN_00d52bb0 | — | CONDITIONAL_JUMP | No | Yes |
