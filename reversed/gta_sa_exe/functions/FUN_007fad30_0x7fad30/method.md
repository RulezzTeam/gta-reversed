# Function: `FUN_007fad30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fad30` |
| **Signature** | `undefined FUN_007fad30(void)` |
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
    BB0["Block 0\n0x7fad30\n0x7fad47"]
    BB1["Block 1\n0x7fad4d\n0x7fad6f"]
    BB2["Block 2\n0x7fad7e\n0x7fad81"]
    BB3["Block 3\n0x7fad71\n0x7fad75"]
    BB4["Block 4\n0x7fad77\n0x7fad7d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fad30 | 0x7fad47 | 0 | 1 |
| 1 | 0x7fad4d | 0x7fad6f | 2 | 2 |
| 2 | 0x7fad7e | 0x7fad81 | 1 | 0 |
| 3 | 0x7fad71 | 0x7fad75 | 1 | 2 |
| 4 | 0x7fad77 | 0x7fad7d | 1 | 0 |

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
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fad30["FUN_007fad30"]
    FUN_00756d90_caller["FUN_00756d90"]
    FUN_00756d90_caller --> FUN_007fad30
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
| `0x756dad` | FUN_00756d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
