# Function: `FUN_007d14a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d14a0` |
| **Signature** | `undefined FUN_007d14a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7d14a0\n0x7d14a8"]
    BB1["Block 1\n0x7d14aa\n0x7d14b8"]
    BB2["Block 2\n0x7d14b8\n0x7d14b8"]
    BB3["Block 3\n0x7d14bd\n0x7d14cb"]
    BB4["Block 4\n0x7d14ce\n0x7d14ce"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d14a0 | 0x7d14a8 | 0 | 2 |
| 1 | 0x7d14aa | 0x7d14b8 | 1 | 1 |
| 2 | 0x7d14b8 | 0x7d14b8 | 2 | 2 |
| 3 | 0x7d14bd | 0x7d14cb | 1 | 1 |
| 4 | 0x7d14ce | 0x7d14ce | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000018, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d14a0["FUN_007d14a0"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d14a0
    FUN_007ded70_caller["FUN_007ded70"]
    FUN_007ded70_caller --> FUN_007d14a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d6ff0` | `—` | `0x7d6ff0` |
| `FUN_007ded70` | `—` | `0x7ded70` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7dee1f` | FUN_007ded70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d73ec` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
