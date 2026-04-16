# Function: `FUN_0074e9e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e9e0` |
| **Signature** | `undefined FUN_0074e9e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x74e9e0\n0x74e9ed"]
    BB1["Block 1\n0x74e9f3\n0x74e9f5"]
    BB2["Block 2\n0x74e9f7\n0x74e9fe"]
    BB3["Block 3\n0x74ea00\n0x74ea01"]
    BB4["Block 4\n0x74ea02\n0x74ea04"]
    BB5["Block 5\n0x74ea11\n0x74ea14"]
    BB6["Block 6\n0x74ea06\n0x74ea0f"]
    BB7["Block 7\n0x74ea17\n0x74ea30"]
    BB8["Block 8\n0x74ea33\n0x74ea34"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e9e0 | 0x74e9ed | 0 | 2 |
| 1 | 0x74e9f3 | 0x74e9f5 | 2 | 2 |
| 2 | 0x74e9f7 | 0x74e9fe | 1 | 2 |
| 3 | 0x74ea00 | 0x74ea01 | 1 | 0 |
| 4 | 0x74ea02 | 0x74ea04 | 1 | 2 |
| 5 | 0x74ea11 | 0x74ea14 | 1 | 1 |
| 6 | 0x74ea06 | 0x74ea0f | 1 | 1 |
| 7 | 0x74ea17 | 0x74ea30 | 2 | 1 |
| 8 | 0x74ea33 | 0x74ea34 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |
| `piVar2` | local | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0074e9e0["FUN_0074e9e0"]
    FUN_004c9990_caller["FUN_004c9990"]
    FUN_004c9990_caller --> FUN_0074e9e0
    None_callee[""]
    FUN_0074e9e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c9990` | `—` | `0x4c9990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74ea2a` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c99d0` | FUN_004c9990 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc92520` | — | FUN_0074e9e0 | — | READ | Yes | Yes |
