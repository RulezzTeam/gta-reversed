# Function: `FUN_00731aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731aa0` |
| **Signature** | `undefined FUN_00731aa0(void)` |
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
    BB0["Block 0\n0x731aa0\n0x731ab1"]
    BB1["Block 1\n0x731aba\n0x731ac6"]
    BB2["Block 2\n0x731ab3\n0x731ab9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731aa0 | 0x731ab1 | 0 | 2 |
| 1 | 0x731aba | 0x731ac6 | 1 | 0 |
| 2 | 0x731ab3 | 0x731ab9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00731aa0["FUN_00731aa0"]
    FUN_0040e170_caller["FUN_0040e170"]
    FUN_0040e170_caller --> FUN_00731aa0
    FUN_0040cfd0_caller["FUN_0040cfd0"]
    FUN_0040cfd0_caller --> FUN_00731aa0
    FUN_0040d2f0_caller["FUN_0040d2f0"]
    FUN_0040d2f0_caller --> FUN_00731aa0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040e170` | `—` | `0x40e170` |
| `FUN_0040cfd0` | `—` | `0x40cfd0` |
| `FUN_0040d2f0` | `—` | `0x40d2f0` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 11 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e274` | FUN_0040e170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d083` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d385` | FUN_0040d2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d299` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | — | FUN_00731aa0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
