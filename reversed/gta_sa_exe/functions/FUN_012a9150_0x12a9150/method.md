# Function: `FUN_012a9150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a9150` |
| **Signature** | `undefined FUN_012a9150(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x12a9150\n0x12a9153"]
    BB1["Block 1\n0x12a9154\n0x12a9165"]
    BB2["Block 2\n0x12a9199\n0x12a91a7"]
    BB3["Block 3\n0x12a9167\n0x12a917a"]
    BB4["Block 4\n0x12a917c\n0x12a91a7"]
    BB5["Block 5\n0x12a9189\n0x12a9197"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a9150 | 0x12a9153 | 0 | 1 |
| 1 | 0x12a9154 | 0x12a9165 | 2 | 2 |
| 2 | 0x12a9199 | 0x12a91a7 | 1 | 0 |
| 3 | 0x12a9167 | 0x12a917a | 1 | 2 |
| 4 | 0x12a917c | 0x12a91a7 | 1 | 0 |
| 5 | 0x12a9189 | 0x12a9197 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 5 |
| `param_4` | param | 5 |
| `param_5` | param | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x12a91b0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a9150["FUN_012a9150"]
    FUN_012a6bb0_caller["FUN_012a6bb0"]
    FUN_012a6bb0_caller --> FUN_012a9150
    FUN_012aa260_caller["FUN_012aa260"]
    FUN_012aa260_caller --> FUN_012a9150
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_012a9150 -->|"call"| const_iterator__operator___callee
    None_callee[""]
    FUN_012a9150 --->|"indirect"| None_callee
    FUN_012a91b0_callee["FUN_012a91b0"]
    FUN_012a9150 -->|"call"| FUN_012a91b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6bb0` | `—` | `0x12a6bb0` |
| `FUN_012aa260` | `—` | `0x12aa260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x12a915b` | No | No |  |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x12a916f` | Yes | No |  |
| `FUN_012a91b0` | `—` | `0x12a91b0` | `0x12a9192` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6bec` | FUN_012a6bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa29c` | FUN_012aa260 | — | UNCONDITIONAL_CALL | Yes | Yes |
