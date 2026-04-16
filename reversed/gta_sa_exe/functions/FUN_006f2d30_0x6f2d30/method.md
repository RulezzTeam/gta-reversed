# Function: `FUN_006f2d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2d30` |
| **Signature** | `undefined FUN_006f2d30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2d30\n0x6f2d40"]
    BB1["Block 1\n0x6f2d49\n0x6f2d50"]
    BB2["Block 2\n0x6f2d52\n0x6f2d54"]
    BB3["Block 3\n0x6f2d67\n0x6f2d70"]
    BB4["Block 4\n0x6f2d72\n0x6f2d7a"]
    BB5["Block 5\n0x6f2d7c\n0x6f2d7e"]
    BB6["Block 6\n0x6f2d56\n0x6f2d5d"]
    BB7["Block 7\n0x6f2d5f\n0x6f2d64"]
    BB8["Block 8\n0x6f2d42\n0x6f2d46"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2d30 | 0x6f2d40 | 0 | 2 |
| 1 | 0x6f2d49 | 0x6f2d50 | 1 | 1 |
| 2 | 0x6f2d52 | 0x6f2d54 | 2 | 2 |
| 3 | 0x6f2d67 | 0x6f2d70 | 1 | 1 |
| 4 | 0x6f2d72 | 0x6f2d7a | 2 | 2 |
| 5 | 0x6f2d7c | 0x6f2d7e | 1 | 0 |
| 6 | 0x6f2d56 | 0x6f2d5d | 1 | 2 |
| 7 | 0x6f2d5f | 0x6f2d64 | 1 | 0 |
| 8 | 0x6f2d42 | 0x6f2d46 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f2d30["FUN_006f2d30"]
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_006f2d30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f34d0` | `—` | `0x6f34d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f3746` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
