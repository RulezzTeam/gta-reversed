# Function: `FUN_00608580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x608580` |
| **Signature** | `undefined FUN_00608580(void)` |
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
    BB0["Block 0\n0x608580\n0x60858e"]
    BB1["Block 1\n0x608590\n0x608592"]
    BB2["Block 2\n0x6085a2\n0x6085ad"]
    BB3["Block 3\n0x608594\n0x60859e"]
    BB4["Block 4\n0x6085a0\n0x6085a1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x608580 | 0x60858e | 0 | 1 |
| 1 | 0x608590 | 0x608592 | 2 | 2 |
| 2 | 0x6085a2 | 0x6085ad | 1 | 0 |
| 3 | 0x608594 | 0x60859e | 1 | 2 |
| 4 | 0x6085a0 | 0x6085a1 | 1 | 0 |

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
    FUN_00608580["FUN_00608580"]
    FUN_004ba7c0_caller["FUN_004ba7c0"]
    FUN_004ba7c0_caller --> FUN_00608580
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ba7c0` | `—` | `0x4ba7c0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ba812` | FUN_004ba7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba894` | FUN_004ba7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
