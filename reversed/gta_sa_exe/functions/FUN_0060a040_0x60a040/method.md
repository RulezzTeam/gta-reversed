# Function: `FUN_0060a040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a040` |
| **Signature** | `undefined FUN_0060a040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x60a040\n0x60a04b"]
    BB1["Block 1\n0x60a055\n0x60a05b"]
    BB2["Block 2\n0x60a05d\n0x60a05f"]
    BB3["Block 3\n0x60a061\n0x60a061"]
    BB4["Block 4\n0x60a065\n0x60a065"]
    BB5["Block 5\n0x60a04d\n0x60a052"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a040 | 0x60a04b | 0 | 2 |
| 1 | 0x60a055 | 0x60a05b | 1 | 2 |
| 2 | 0x60a05d | 0x60a05f | 1 | 2 |
| 3 | 0x60a061 | 0x60a061 | 1 | 1 |
| 4 | 0x60a065 | 0x60a065 | 2 | 0 |
| 5 | 0x60a04d | 0x60a052 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060a040["FUN_0060a040"]
    FUN_004b8ce0_caller["FUN_004b8ce0"]
    FUN_004b8ce0_caller --> FUN_0060a040
    FUN_004c0bd0_caller["FUN_004c0bd0"]
    FUN_004c0bd0_caller --> FUN_0060a040
    FUN_004bd6a0_caller["FUN_004bd6a0"]
    FUN_004bd6a0_caller --> FUN_0060a040
    FUN_004b5ac0_caller["FUN_004b5ac0"]
    FUN_004b5ac0_caller --> FUN_0060a040
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b8ce0` | `—` | `0x4b8ce0` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bd9ed` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9288` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5ba5` | FUN_004b5ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0e95` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
