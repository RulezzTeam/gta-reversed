# Function: `FUN_00608f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x608f00` |
| **Signature** | `undefined FUN_00608f00(void)` |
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
    BB0["Block 0\n0x608f00\n0x608f06"]
    BB1["Block 1\n0x608f0e\n0x608f11"]
    BB2["Block 2\n0x608f08\n0x608f0b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x608f00 | 0x608f06 | 0 | 2 |
| 1 | 0x608f0e | 0x608f11 | 1 | 0 |
| 2 | 0x608f08 | 0x608f0b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00608f00["FUN_00608f00"]
    FUN_00624f30_caller["FUN_00624f30"]
    FUN_00624f30_caller --> FUN_00608f00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00624f30` | `—` | `0x624f30` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6250ac` | FUN_00624f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a813` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
