# Function: `FUN_00d50ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd50ba0` |
| **Signature** | `undefined FUN_00d50ba0(void)` |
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
    BB0["Block 0\n0xd50ba0\n0xd50ba0"]
    BB1["Block 1\n0xd50c03\n0xd50c62"]
    BB2["Block 2\n0xd50ba2\n0xd50c01"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd50ba0 | 0xd50ba0 | 0 | 2 |
| 1 | 0xd50c03 | 0xd50c62 | 1 | 0 |
| 2 | 0xd50ba2 | 0xd50c01 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `in_OF` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd52550, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0xd52550, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d50ba0["FUN_00d50ba0"]
    FUN_0114c210_caller["FUN_0114c210"]
    FUN_0114c210_caller --> FUN_00d50ba0
    FUN_00d52550_callee["FUN_00d52550"]
    FUN_00d50ba0 -->|"call"| FUN_00d52550_callee
    FUN_00d52550_callee["FUN_00d52550"]
    FUN_00d50ba0 -->|"call"| FUN_00d52550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c210` | `—` | `0x114c210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d52550` | `—` | `0xd52550` | `0xd50bdd` | No | No |  |
| `FUN_00d52550` | `—` | `0xd52550` | `0xd50c3e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c258` | FUN_0114c210 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd50c03` | FUN_00d50ba0 | FUN_00d50ba0 | — | CONDITIONAL_JUMP | No | Yes |
