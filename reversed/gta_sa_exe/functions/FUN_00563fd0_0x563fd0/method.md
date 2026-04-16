# Function: `FUN_00563fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563fd0` |
| **Signature** | `undefined FUN_00563fd0(void)` |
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
    BB0["Block 0\n0x563fd0\n0x563fdb"]
    BB1["Block 1\n0x563fe0\n0x563fe2"]
    BB2["Block 2\n0x563ff6\n0x563ff6"]
    BB3["Block 3\n0x563fe4\n0x563ff1"]
    BB4["Block 4\n0x563ff3\n0x563ff6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563fd0 | 0x563fdb | 0 | 1 |
| 1 | 0x563fe0 | 0x563fe2 | 2 | 2 |
| 2 | 0x563ff6 | 0x563ff6 | 1 | 0 |
| 3 | 0x563fe4 | 0x563ff1 | 1 | 2 |
| 4 | 0x563ff3 | 0x563ff6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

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
    FUN_00563fd0["FUN_00563fd0"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_00563fd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b4cac` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
