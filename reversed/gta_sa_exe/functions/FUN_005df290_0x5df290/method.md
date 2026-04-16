# Function: `FUN_005df290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df290` |
| **Signature** | `undefined FUN_005df290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5df290\n0x5df2a8"]
    BB1["Block 1\n0x5df2aa\n0x5df2bf"]
    BB2["Block 2\n0x5df2c1\n0x5df2c1"]
    BB3["Block 3\n0x5df2c6\n0x5df2d4"]
    BB4["Block 4\n0x5df2d6\n0x5df2d6"]
    BB5["Block 5\n0x5df2d8\n0x5df2e5"]
    BB6["Block 6\n0x5df2e7\n0x5df2e9"]
    BB7["Block 7\n0x5df2eb\n0x5df2eb"]
    BB8["Block 8\n0x5df2f5\n0x5df2f6"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df290 | 0x5df2a8 | 0 | 2 |
| 1 | 0x5df2aa | 0x5df2bf | 1 | 2 |
| 2 | 0x5df2c1 | 0x5df2c1 | 1 | 1 |
| 3 | 0x5df2c6 | 0x5df2d4 | 2 | 2 |
| 4 | 0x5df2d6 | 0x5df2d6 | 1 | 1 |
| 5 | 0x5df2d8 | 0x5df2e5 | 2 | 2 |
| 6 | 0x5df2e7 | 0x5df2e9 | 1 | 2 |
| 7 | 0x5df2eb | 0x5df2eb | 1 | 1 |
| 8 | 0x5df2f5 | 0x5df2f6 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005df290["FUN_005df290"]
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005df290 -->|"call"| FUN_00743c60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5df29a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48d8ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cdf1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
