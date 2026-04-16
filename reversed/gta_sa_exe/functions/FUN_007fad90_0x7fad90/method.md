# Function: `FUN_007fad90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fad90` |
| **Signature** | `undefined FUN_007fad90(void)` |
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
    BB0["Block 0\n0x7fad90\n0x7fada0"]
    BB1["Block 1\n0x7fada5\n0x7fadfd"]
    BB2["Block 2\n0x7fae0d\n0x7fae11"]
    BB3["Block 3\n0x7fadff\n0x7fae03"]
    BB4["Block 4\n0x7fae05\n0x7fae0c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fad90 | 0x7fada0 | 0 | 1 |
| 1 | 0x7fada5 | 0x7fadfd | 2 | 2 |
| 2 | 0x7fae0d | 0x7fae11 | 1 | 0 |
| 3 | 0x7fadff | 0x7fae03 | 1 | 2 |
| 4 | 0x7fae05 | 0x7fae0c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fad90["FUN_007fad90"]
    FUN_00756d90_caller["FUN_00756d90"]
    FUN_00756d90_caller --> FUN_007fad90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00756d90` | `—` | `0x756d90` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x756dc0` | FUN_00756d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
