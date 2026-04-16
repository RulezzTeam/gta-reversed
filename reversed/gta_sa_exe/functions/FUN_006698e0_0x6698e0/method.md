# Function: `FUN_006698e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6698e0` |
| **Signature** | `undefined FUN_006698e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6698e0\n0x6698e7"]
    BB1["Block 1\n0x669906\n0x66990b"]
    BB2["Block 2\n0x669954\n0x669972"]
    BB3["Block 3\n0x66990d\n0x669916"]
    BB4["Block 4\n0x669936\n0x669951"]
    BB5["Block 5\n0x669918\n0x669933"]
    BB6["Block 6\n0x6698e9\n0x669903"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6698e0 | 0x6698e7 | 0 | 2 |
| 1 | 0x669906 | 0x66990b | 1 | 2 |
| 2 | 0x669954 | 0x669972 | 1 | 0 |
| 3 | 0x66990d | 0x669916 | 1 | 2 |
| 4 | 0x669936 | 0x669951 | 1 | 0 |
| 5 | 0x669918 | 0x669933 | 1 | 0 |
| 6 | 0x6698e9 | 0x669903 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006698e0["FUN_006698e0"]
    FUN_0066edc0_caller["FUN_0066edc0"]
    FUN_0066edc0_caller --> FUN_006698e0
    FUN_0066ebe0_caller["FUN_0066ebe0"]
    FUN_0066ebe0_caller --> FUN_006698e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066edc0` | `—` | `0x66edc0` |
| `FUN_0066ebe0` | `—` | `0x66ebe0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66ec45` | FUN_0066ebe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ee36` | FUN_0066edc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
