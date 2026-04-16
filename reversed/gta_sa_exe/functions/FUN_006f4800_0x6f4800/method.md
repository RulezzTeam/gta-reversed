# Function: `FUN_006f4800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4800` |
| **Signature** | `undefined FUN_006f4800(void)` |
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
    BB0["Block 0\n0x6f4800\n0x6f480d"]
    BB1["Block 1\n0x6f4812\n0x6f4814"]
    BB2["Block 2\n0x6f480f\n0x6f4811"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4800 | 0x6f480d | 0 | 2 |
| 1 | 0x6f4812 | 0x6f4814 | 1 | 0 |
| 2 | 0x6f480f | 0x6f4811 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f4800["FUN_006f4800"]
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_006f4800
    FUN_006a6ae0_caller["FUN_006a6ae0"]
    FUN_006a6ae0_caller --> FUN_006f4800
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_006a6ae0` | `—` | `0x6a6ae0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64477c` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a22a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a231e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6b73` | FUN_006a6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6425` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
