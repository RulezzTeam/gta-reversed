# Function: `FUN_00426220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x426220` |
| **Signature** | `undefined FUN_00426220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x426220\n0x426231"]
    BB1["Block 1\n0x426233\n0x426233"]
    BB2["Block 2\n0x426236\n0x42623f"]
    BB3["Block 3\n0x426246\n0x426246"]
    BB4["Block 4\n0x426241\n0x426244"]
    BB5["Block 5\n0x426249\n0x426289"]
    BB6["Block 6\n0x42628f\n0x42629e"]
    BB7["Block 7\n0x4262a4\n0x4262e7"]
    BB8["Block 8\n0x4262e9\n0x4262f8"]
    BB9["Block 9\n0x42630a\n0x426335"]
    BB10["Block 10\n0x426337\n0x426339"]
    BB11["Block 11\n0x42633d\n0x42633d"]
    BB12["Block 12\n0x42633f\n0x426344"]
    BB13["Block 13\n0x4262fa\n0x426309"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x426220 | 0x426231 | 0 | 2 |
| 1 | 0x426233 | 0x426233 | 1 | 1 |
| 2 | 0x426236 | 0x42623f | 2 | 2 |
| 3 | 0x426246 | 0x426246 | 1 | 1 |
| 4 | 0x426241 | 0x426244 | 1 | 1 |
| 5 | 0x426249 | 0x426289 | 2 | 2 |
| 6 | 0x42628f | 0x42629e | 1 | 2 |
| 7 | 0x4262a4 | 0x4262e7 | 1 | 2 |
| 8 | 0x4262e9 | 0x4262f8 | 1 | 2 |
| 9 | 0x42630a | 0x426335 | 1 | 2 |
| 10 | 0x426337 | 0x426339 | 1 | 1 |
| 11 | 0x42633d | 0x42633d | 2 | 1 |
| 12 | 0x42633f | 0x426344 | 4 | 0 |
| 13 | 0x4262fa | 0x426309 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 5 |
| `pfVar1` | local | 1 |
| `pfVar3` | local | 3 |
| `pfVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | float * |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00426220["FUN_00426220"]
    FUN_0042d4f0_caller["FUN_0042d4f0"]
    FUN_0042d4f0_caller --> FUN_00426220
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042d4f0` | `—` | `0x42d4f0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42d657` | FUN_0042d4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
