# Function: `FUN_004f5c60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f5c60` |
| **Signature** | `undefined FUN_004f5c60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4f5c60\n0x4f5c60"]
    BB1["Block 1\n0x4f5c62\n0x4f5c75"]
    BB2["Block 2\n0x4f5c77\n0x4f5c7c"]
    BB3["Block 3\n0x4f5c7e\n0x4f5c8d"]
    BB4["Block 4\n0x4f5c8f\n0x4f5c93"]
    BB5["Block 5\n0x4f5ce9\n0x4f5cef"]
    BB6["Block 6\n0x4f5c95\n0x4f5ca4"]
    BB7["Block 7\n0x4f5ca6\n0x4f5ca9"]
    BB8["Block 8\n0x4f5ce0\n0x4f5ce6"]
    BB9["Block 9\n0x4f5cab\n0x4f5cdd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f5c60 | 0x4f5c60 | 0 | 1 |
| 1 | 0x4f5c62 | 0x4f5c75 | 2 | 2 |
| 2 | 0x4f5c77 | 0x4f5c7c | 1 | 2 |
| 3 | 0x4f5c7e | 0x4f5c8d | 2 | 2 |
| 4 | 0x4f5c8f | 0x4f5c93 | 1 | 2 |
| 5 | 0x4f5ce9 | 0x4f5cef | 2 | 0 |
| 6 | 0x4f5c95 | 0x4f5ca4 | 1 | 2 |
| 7 | 0x4f5ca6 | 0x4f5ca9 | 1 | 2 |
| 8 | 0x4f5ce0 | 0x4f5ce6 | 2 | 0 |
| 9 | 0x4f5cab | 0x4f5cdd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `sVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004f5c60["FUN_004f5c60"]
    FUN_004f8070_caller["FUN_004f8070"]
    FUN_004f8070_caller --> FUN_004f5c60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f8070` | `—` | `0x4f8070` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f8205` | FUN_004f8070 | — | UNCONDITIONAL_CALL | Yes | Yes |
