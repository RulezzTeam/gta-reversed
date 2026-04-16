# Function: `FUN_007e77f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e77f0` |
| **Signature** | `undefined FUN_007e77f0(void)` |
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
    BB0["Block 0\n0x7e77f0\n0x7e7852"]
    BB1["Block 1\n0x7e7857\n0x7e785e"]
    BB2["Block 2\n0x7e7860\n0x7e7862"]
    BB3["Block 3\n0x7e7867\n0x7e786e"]
    BB4["Block 4\n0x7e7870\n0x7e7872"]
    BB5["Block 5\n0x7e7877\n0x7e787e"]
    BB6["Block 6\n0x7e7880\n0x7e78a4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e77f0 | 0x7e7852 | 0 | 1 |
| 1 | 0x7e7857 | 0x7e785e | 2 | 2 |
| 2 | 0x7e7860 | 0x7e7862 | 1 | 1 |
| 3 | 0x7e7867 | 0x7e786e | 2 | 2 |
| 4 | 0x7e7870 | 0x7e7872 | 1 | 1 |
| 5 | 0x7e7877 | 0x7e787e | 2 | 2 |
| 6 | 0x7e7880 | 0x7e78a4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 9 |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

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
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007e77f0["FUN_007e77f0"]
    FUN_007df4b0_caller["FUN_007df4b0"]
    FUN_007df4b0_caller --> FUN_007e77f0
    FUN_007df8b0_caller["FUN_007df8b0"]
    FUN_007df8b0_caller --> FUN_007e77f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007df4b0` | `—` | `0x7df4b0` |
| `FUN_007df8b0` | `—` | `0x7df8b0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7df6e0` | FUN_007df4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7df91c` | FUN_007df8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
