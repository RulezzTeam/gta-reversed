# Function: `FUN_00588f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x588f60` |
| **Signature** | `undefined FUN_00588f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x588f60\n0x588f6c"]
    BB1["Block 1\n0x588f93\n0x588fa4"]
    BB2["Block 2\n0x588f70\n0x588f78"]
    BB3["Block 3\n0x588fa5\n0x588fb0"]
    BB4["Block 4\n0x588f7a\n0x588f85"]
    BB5["Block 5\n0x588f87\n0x588f92"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x588f60 | 0x588f6c | 0 | 2 |
| 1 | 0x588f93 | 0x588fa4 | 1 | 0 |
| 2 | 0x588f70 | 0x588f78 | 2 | 2 |
| 3 | 0x588fa5 | 0x588fb0 | 1 | 0 |
| 4 | 0x588f7a | 0x588f85 | 1 | 2 |
| 5 | 0x588f87 | 0x588f92 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00588f60["FUN_00588f60"]
    FUN_0069efc0_caller["FUN_0069efc0"]
    FUN_0069efc0_caller --> FUN_00588f60
    FUN_00442480_caller["FUN_00442480"]
    FUN_00442480_caller --> FUN_00588f60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069efc0` | `—` | `0x69efc0` |
| `FUN_00442480` | `—` | `0x442480` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4427ee` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f09c` | FUN_0069efc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
