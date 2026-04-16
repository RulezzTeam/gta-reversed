# Function: `FUN_00d53240`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd53240` |
| **Signature** | `undefined FUN_00d53240(void)` |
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
    BB0["Block 0\n0xd53240\n0xd53240"]
    BB1["Block 1\n0xd5328e\n0xd532d8"]
    BB2["Block 2\n0xd53242\n0xd5328c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd53240 | 0xd53240 | 0 | 2 |
| 1 | 0xd5328e | 0xd532d8 | 1 | 0 |
| 2 | 0xd53242 | 0xd5328c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `in_SF` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d53240["FUN_00d53240"]
    FUN_00d52550_caller["FUN_00d52550"]
    FUN_00d52550_caller --> FUN_00d53240
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d52550` | `—` | `0xd52550` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd52581` | FUN_00d52550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd525d6` | FUN_00d52550 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd5328e` | FUN_00d53240 | FUN_00d53240 | — | CONDITIONAL_JUMP | No | Yes |
