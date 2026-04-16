# Function: `FUN_0050a850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50a850` |
| **Signature** | `undefined FUN_0050a850(void)` |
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
    BB0["Block 0\n0x50a850\n0x50a857"]
    BB1["Block 1\n0x50a859\n0x50a85e"]
    BB2["Block 2\n0x50a863\n0x50a865"]
    BB3["Block 3\n0x50a860\n0x50a862"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50a850 | 0x50a857 | 0 | 2 |
| 1 | 0x50a859 | 0x50a85e | 1 | 2 |
| 2 | 0x50a863 | 0x50a865 | 2 | 0 |
| 3 | 0x50a860 | 0x50a862 | 1 | 0 |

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
    FUN_0050a850["FUN_0050a850"]
    FUN_00540e80_caller["FUN_00540e80"]
    FUN_00540e80_caller --> FUN_0050a850
    FUN_00540f80_caller["FUN_00540f80"]
    FUN_00540f80_caller --> FUN_0050a850
    FUN_0073e800_caller["FUN_0073e800"]
    FUN_0073e800_caller --> FUN_0050a850
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_0050a850
    FUN_00527fa0_caller["FUN_00527fa0"]
    FUN_00527fa0_caller --> FUN_0050a850
    FUN_006098f0_caller["FUN_006098f0"]
    FUN_006098f0_caller --> FUN_0050a850
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00540e80` | `—` | `0x540e80` |
| `FUN_00540f80` | `—` | `0x540f80` |
| `FUN_0073e800` | `—` | `0x73e800` |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_00527fa0` | `—` | `0x527fa0` |
| `FUN_006098f0` | `—` | `0x6098f0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527404` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528e04` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540f0c` | FUN_00540e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540fe4` | FUN_00540f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e897` | FUN_0073e800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609935` | FUN_006098f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6ec2e` | — | FUN_0050a850 | — | READ | Yes | Yes |
