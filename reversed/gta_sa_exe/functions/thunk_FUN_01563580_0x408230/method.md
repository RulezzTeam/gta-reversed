# Function: `thunk_FUN_01563580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408230` |
| **Signature** | `undefined thunk_FUN_01563580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563580` @ `0x1563580` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x408230\n0x1563588"]
    BB1["Block 1\n0x15635bb\n0x15635bd"]
    BB2["Block 2\n0x156358a\n0x15635b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408230 | 0x1563588 | 0 | 2 |
| 1 | 0x15635bb | 0x15635bd | 1 | 0 |
| 2 | 0x156358a | 0x15635b8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563580["thunk_FUN_01563580"]
    FUN_00409650_caller["FUN_00409650"]
    FUN_00409650_caller --> thunk_FUN_01563580
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409650` | `—` | `0x409650` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40966b` | FUN_00409650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40969e` | FUN_00409650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4096b7` | FUN_00409650 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563580` | FUN_01563580 | thunk_FUN_01563580 | — | UNCONDITIONAL_JUMP | No | Yes |
