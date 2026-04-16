# Function: `FUN_0065ba30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65ba30` |
| **Signature** | `undefined FUN_0065ba30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x65ba30\n0x65ba54"]
    BB1["Block 1\n0x65ba72\n0x65ba8a"]
    BB2["Block 2\n0x65ba8c\n0x65bab4"]
    BB3["Block 3\n0x65ba60\n0x65ba6f"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65ba30 | 0x65ba54 | 0 | 2 |
| 1 | 0x65ba72 | 0x65ba8a | 1 | 2 |
| 2 | 0x65ba8c | 0x65bab4 | 1 | 0 |
| 3 | 0x65ba60 | 0x65ba6f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `pvVar3` | local | 2 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65b390, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065ba30["FUN_0065ba30"]
    FUN_0065bac0_caller["FUN_0065bac0"]
    FUN_0065bac0_caller --> FUN_0065ba30
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065ba30 -->|"call"| FUN_0061a5a0_callee
    FUN_0065b390_callee["FUN_0065b390"]
    FUN_0065ba30 -->|"call"| FUN_0065b390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065bac0` | `—` | `0x65bac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65ba74` | No | No |  |
| `FUN_0065b390` | `—` | `0x65b390` | `0x65baa0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65bae3` | FUN_0065bac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bb9f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0065ba30 | — | READ | Yes | Yes |
