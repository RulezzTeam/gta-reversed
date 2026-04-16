# Function: `FUN_014c38b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c38b8` |
| **Signature** | `undefined FUN_014c38b8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x14c38b8\n0x14c38c2"]
    BB1["Block 1\n0x14c38c4\n0x14c38c7"]
    BB2["Block 2\n0x14c38c9\n0x14c38cc"]
    BB3["Block 3\n0x14c38ce\n0x14c38d2"]
    BB4["Block 4\n0x14c390b\n0x14c390e"]
    BB5["Block 5\n0x14c38d6\n0x14c38d8"]
    BB6["Block 6\n0x14c38da\n0x14c38e9"]
    BB7["Block 7\n0x14c38eb\n0x14c390a"]
    BB8["Block 8\n0x14c390b\n0x14c390e"]
    BB9["Block 9\n0x14c390b\n0x14c390e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c38b8 | 0x14c38c2 | 0 | 1 |
| 1 | 0x14c38c4 | 0x14c38c7 | 2 | 2 |
| 2 | 0x14c38c9 | 0x14c38cc | 1 | 2 |
| 3 | 0x14c38ce | 0x14c38d2 | 2 | 2 |
| 4 | 0x14c390b | 0x14c390e | 1 | 0 |
| 5 | 0x14c38d6 | 0x14c38d8 | 1 | 2 |
| 6 | 0x14c38da | 0x14c38e9 | 1 | 2 |
| 7 | 0x14c38eb | 0x14c390a | 1 | 0 |
| 8 | 0x14c390b | 0x14c390e | 1 | 0 |
| 9 | 0x14c390b | 0x14c390e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | uint * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c38b8["FUN_014c38b8"]
    FUN_014c1f69_caller["FUN_014c1f69"]
    FUN_014c1f69_caller --> FUN_014c38b8
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1f69` | `—` | `0x14c1f69` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1ff9` | FUN_014c1f69 | — | UNCONDITIONAL_CALL | Yes | Yes |
