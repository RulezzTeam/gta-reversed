# Function: `FUN_00583cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583cc0` |
| **Signature** | `undefined FUN_00583cc0(void)` |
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
    BB0["Block 0\n0x583cc0\n0x583cc7"]
    BB1["Block 1\n0x583cc9\n0x583ce0"]
    BB2["Block 2\n0x583ce2\n0x583ce9"]
    BB3["Block 3\n0x583ceb\n0x583ceb"]
    BB4["Block 4\n0x583cee\n0x583cfb"]
    BB5["Block 5\n0x583cfd\n0x583cfd"]
    BB6["Block 6\n0x583d01\n0x583d04"]
    BB7["Block 7\n0x583d06\n0x583d09"]
    BB8["Block 8\n0x583d11\n0x583d11"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583cc0 | 0x583cc7 | 0 | 2 |
| 1 | 0x583cc9 | 0x583ce0 | 1 | 2 |
| 2 | 0x583ce2 | 0x583ce9 | 1 | 2 |
| 3 | 0x583ceb | 0x583ceb | 3 | 1 |
| 4 | 0x583cee | 0x583cfb | 2 | 2 |
| 5 | 0x583cfd | 0x583cfd | 1 | 1 |
| 6 | 0x583d01 | 0x583d04 | 2 | 2 |
| 7 | 0x583d06 | 0x583d09 | 1 | 1 |
| 8 | 0x583d11 | 0x583d11 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined2 |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00583cc0["FUN_00583cc0"]
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_00583cc0
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_00583cc0
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_00583cc0
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_00583cc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_0060c840` | `—` | `0x60c840` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73875d` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497c08` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445353` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445839` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cb6b` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4854f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471d5c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c77a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cef0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cfea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444f58` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
