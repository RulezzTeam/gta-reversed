# Function: `FUN_006f6bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6bd0` |
| **Signature** | `undefined FUN_006f6bd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6bd0\n0x6f6be9"]
    BB1["Block 1\n0x6f6bf0\n0x6f6bfb"]
    BB2["Block 2\n0x6f6c01\n0x6f6c01"]
    BB3["Block 3\n0x6f6c03\n0x6f6c85"]
    BB4["Block 4\n0x6f6c87\n0x6f6c8f"]
    BB5["Block 5\n0x6f6c93\n0x6f6ca0"]
    BB6["Block 6\n0x6f6ca6\n0x6f6caa"]
    BB7["Block 7\n0x6f6cb0\n0x6f6cb9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6bd0 | 0x6f6be9 | 0 | 1 |
| 1 | 0x6f6bf0 | 0x6f6bfb | 2 | 2 |
| 2 | 0x6f6c01 | 0x6f6c01 | 1 | 1 |
| 3 | 0x6f6c03 | 0x6f6c85 | 2 | 2 |
| 4 | 0x6f6c87 | 0x6f6c8f | 1 | 1 |
| 5 | 0x6f6c93 | 0x6f6ca0 | 2 | 2 |
| 6 | 0x6f6ca6 | 0x6f6caa | 2 | 2 |
| 7 | 0x6f6cb0 | 0x6f6cb9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_20` | local | 6 |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iStack_1c` | local | 6 |
| `iVar4` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | int * |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f6bd0["FUN_006f6bd0"]
    FUN_006f7550_caller["FUN_006f7550"]
    FUN_006f7550_caller --> FUN_006f6bd0
    FUN_006f7440_caller["FUN_006f7440"]
    FUN_006f7440_caller --> FUN_006f6bd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f7550` | `—` | `0x6f7550` |
| `FUN_006f7440` | `—` | `0x6f7440` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f751c` | FUN_006f7440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f759e` | FUN_006f7550 | — | UNCONDITIONAL_CALL | Yes | Yes |
