# Function: `FUN_00d50ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd50ad0` |
| **Signature** | `undefined FUN_00d50ad0(void)` |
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
    BB0["Block 0\n0xd50ad0\n0xd50ad0"]
    BB1["Block 1\n0xd50b33\n0xd50b92"]
    BB2["Block 2\n0xd50ad2\n0xd50b31"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd50ad0 | 0xd50ad0 | 0 | 2 |
| 1 | 0xd50b33 | 0xd50b92 | 1 | 0 |
| 2 | 0xd50ad2 | 0xd50b31 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_ZF` | local | 1 |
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
    FUN_00d50ad0["FUN_00d50ad0"]
    FUN_0114c300_caller["FUN_0114c300"]
    FUN_0114c300_caller --> FUN_00d50ad0
    FUN_00d52550_callee["FUN_00d52550"]
    FUN_00d50ad0 -->|"call"| FUN_00d52550_callee
    FUN_00d52550_callee["FUN_00d52550"]
    FUN_00d50ad0 -->|"call"| FUN_00d52550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c300` | `—` | `0x114c300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d52550` | `—` | `0xd52550` | `0xd50b0d` | No | No |  |
| `FUN_00d52550` | `—` | `0xd52550` | `0xd50b6e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c325` | FUN_0114c300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c35d` | FUN_0114c300 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd50b33` | FUN_00d50ad0 | FUN_00d50ad0 | — | CONDITIONAL_JUMP | No | Yes |
