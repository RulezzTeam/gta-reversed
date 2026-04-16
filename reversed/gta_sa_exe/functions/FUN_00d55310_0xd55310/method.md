# Function: `FUN_00d55310`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd55310` |
| **Signature** | `undefined FUN_00d55310(void)` |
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
    BB0["Block 0\n0xd55310\n0xd55310"]
    BB1["Block 1\n0xd55338\n0xd5535c"]
    BB2["Block 2\n0xd55312\n0xd55336"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd55310 | 0xd55310 | 0 | 2 |
| 1 | 0xd55338 | 0xd5535c | 1 | 0 |
| 2 | 0xd55312 | 0xd55336 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `uStack_5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d55310["FUN_00d55310"]
    FUN_00d53a20_caller["FUN_00d53a20"]
    FUN_00d53a20_caller --> FUN_00d55310
    FUN_0114c9c0_caller["FUN_0114c9c0"]
    FUN_0114c9c0_caller --> FUN_00d55310
    FUN_0114c920_caller["FUN_0114c920"]
    FUN_0114c920_caller --> FUN_00d55310
    FUN_0114caf0_caller["FUN_0114caf0"]
    FUN_0114caf0_caller --> FUN_00d55310
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d53a20` | `—` | `0xd53a20` |
| `FUN_0114c9c0` | `—` | `0x114c9c0` |
| `FUN_0114c920` | `—` | `0x114c920` |
| `FUN_0114caf0` | `—` | `0x114caf0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd53a58` | FUN_00d53a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd53b0d` | FUN_00d53a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c92c` | FUN_0114c920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c9cc` | FUN_0114c9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114cafc` | FUN_0114caf0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd55338` | FUN_00d55310 | FUN_00d55310 | — | CONDITIONAL_JUMP | No | Yes |
