# Function: `FUN_0061f810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61f810` |
| **Signature** | `undefined FUN_0061f810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x61f810\n0x61f818"]
    BB1["Block 1\n0x61f81a\n0x61f81d"]
    BB2["Block 2\n0x61f820\n0x61f826"]
    BB3["Block 3\n0x61f828\n0x61f82d"]
    BB4["Block 4\n0x61f82f\n0x61f83a"]
    BB5["Block 5\n0x61f83e\n0x61f845"]
    BB6["Block 6\n0x61f847\n0x61f850"]
    BB7["Block 7\n0x61f852\n0x61f854"]
    BB8["Block 8\n0x61f856\n0x61f857"]
    BB9["Block 9\n0x61f85c\n0x61f861"]
    BB10["Block 10\n0x61f867\n0x61f86e"]
    BB11["Block 11\n0x61f870\n0x61f880"]
    BB12["Block 12\n0x61f883\n0x61f886"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61f810 | 0x61f818 | 0 | 2 |
| 1 | 0x61f81a | 0x61f81d | 1 | 0 |
| 2 | 0x61f820 | 0x61f826 | 1 | 2 |
| 3 | 0x61f828 | 0x61f82d | 1 | 2 |
| 4 | 0x61f82f | 0x61f83a | 1 | 1 |
| 5 | 0x61f83e | 0x61f845 | 3 | 2 |
| 6 | 0x61f847 | 0x61f850 | 1 | 2 |
| 7 | 0x61f852 | 0x61f854 | 1 | 2 |
| 8 | 0x61f856 | 0x61f857 | 1 | 1 |
| 9 | 0x61f85c | 0x61f861 | 2 | 1 |
| 10 | 0x61f867 | 0x61f86e | 3 | 2 |
| 11 | 0x61f870 | 0x61f880 | 1 | 1 |
| 12 | 0x61f883 | 0x61f886 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | char |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061f810["FUN_0061f810"]
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_0061f810
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0061f810 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0061f810 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006859a0` | `—` | `0x6859a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x61f857` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x61f861` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6867bc` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6865da` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
