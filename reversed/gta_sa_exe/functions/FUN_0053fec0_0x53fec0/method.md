# Function: `FUN_0053fec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53fec0` |
| **Signature** | `undefined FUN_0053fec0(void)` |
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
    BB0["Block 0\n0x53fec0\n0x53fec8"]
    BB1["Block 1\n0x53fecd\n0x53fed5"]
    BB2["Block 2\n0x53feca\n0x53fecc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53fec0 | 0x53fec8 | 0 | 2 |
| 1 | 0x53fecd | 0x53fed5 | 1 | 0 |
| 2 | 0x53feca | 0x53fecc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053fec0["FUN_0053fec0"]
    FUN_0050a4f0_caller["FUN_0050a4f0"]
    FUN_0050a4f0_caller --> FUN_0053fec0
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_0053fec0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050a4f0` | `—` | `0x50a4f0` |
| `FUN_00526fc0` | `—` | `0x526fc0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5278e7` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a664` | FUN_0050a4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
