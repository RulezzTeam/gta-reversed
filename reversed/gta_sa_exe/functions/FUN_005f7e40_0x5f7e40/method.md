# Function: `FUN_005f7e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7e40` |
| **Signature** | `undefined FUN_005f7e40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7e40\n0x5f7e4c"]
    BB1["Block 1\n0x5f7e50\n0x5f7e58"]
    BB2["Block 2\n0x5f7e5a\n0x5f7e5c"]
    BB3["Block 3\n0x5f7e5e\n0x5f7e60"]
    BB4["Block 4\n0x5f7e73\n0x5f7e76"]
    BB5["Block 5\n0x5f7e62\n0x5f7e6d"]
    BB6["Block 6\n0x5f7e6f\n0x5f7e72"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7e40 | 0x5f7e4c | 0 | 1 |
| 1 | 0x5f7e50 | 0x5f7e58 | 2 | 2 |
| 2 | 0x5f7e5a | 0x5f7e5c | 1 | 2 |
| 3 | 0x5f7e5e | 0x5f7e60 | 1 | 2 |
| 4 | 0x5f7e73 | 0x5f7e76 | 1 | 0 |
| 5 | 0x5f7e62 | 0x5f7e6d | 3 | 2 |
| 6 | 0x5f7e6f | 0x5f7e72 | 1 | 0 |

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
    FUN_005f7e40["FUN_005f7e40"]
    FUN_0063a890_caller["FUN_0063a890"]
    FUN_0063a890_caller --> FUN_005f7e40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063a890` | `—` | `0x63a890` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63a90a` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63aa87` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
