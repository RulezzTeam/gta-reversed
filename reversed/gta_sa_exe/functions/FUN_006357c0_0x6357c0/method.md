# Function: `FUN_006357c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6357c0` |
| **Signature** | `undefined FUN_006357c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6357c0\n0x6357ce"]
    BB1["Block 1\n0x6357d0\n0x6357d2"]
    BB2["Block 2\n0x6357e2\n0x6357ec"]
    BB3["Block 3\n0x6357d4\n0x6357de"]
    BB4["Block 4\n0x6357e0\n0x6357e1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6357c0 | 0x6357ce | 0 | 1 |
| 1 | 0x6357d0 | 0x6357d2 | 2 | 2 |
| 2 | 0x6357e2 | 0x6357ec | 1 | 0 |
| 3 | 0x6357d4 | 0x6357de | 1 | 2 |
| 4 | 0x6357e0 | 0x6357e1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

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
    FUN_006357c0["FUN_006357c0"]
    FUN_006085e0_caller["FUN_006085e0"]
    FUN_006085e0_caller --> FUN_006357c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006085e0` | `—` | `0x6085e0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x608665` | FUN_006085e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
