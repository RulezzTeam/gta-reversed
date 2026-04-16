# Function: `FUN_005c8730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c8730` |
| **Signature** | `uint FUN_005c8730(int * param_1, undefined4 param_2, uint param_3)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int * | stack[4] |
| 1 | param_2 | undefined4 | stack[8] |
| 2 | param_3 | uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5c8730\n0x5c873c"]
    BB1["Block 1\n0x5c873e\n0x5c8754"]
    BB2["Block 2\n0x5c8757\n0x5c875d"]
    BB3["Block 3\n0x5c8777\n0x5c877c"]
    BB4["Block 4\n0x5c877e\n0x5c8790"]
    BB5["Block 5\n0x5c8793\n0x5c87a7"]
    BB6["Block 6\n0x5c87a9\n0x5c87b7"]
    BB7["Block 7\n0x5c87ba\n0x5c87ce"]
    BB8["Block 8\n0x5c87d3\n0x5c87da"]
    BB9["Block 9\n0x5c87d0\n0x5c87d2"]
    BB10["Block 10\n0x5c875f\n0x5c8776"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c8730 | 0x5c873c | 0 | 2 |
| 1 | 0x5c873e | 0x5c8754 | 1 | 1 |
| 2 | 0x5c8757 | 0x5c875d | 2 | 2 |
| 3 | 0x5c8777 | 0x5c877c | 1 | 2 |
| 4 | 0x5c877e | 0x5c8790 | 1 | 1 |
| 5 | 0x5c8793 | 0x5c87a7 | 2 | 2 |
| 6 | 0x5c87a9 | 0x5c87b7 | 1 | 1 |
| 7 | 0x5c87ba | 0x5c87ce | 2 | 2 |
| 8 | 0x5c87d3 | 0x5c87da | 1 | 0 |
| 9 | 0x5c87d0 | 0x5c87d2 | 1 | 0 |
| 10 | 0x5c875f | 0x5c8776 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c8730["FUN_005c8730"]
    None_callee[""]
    FUN_005c8730 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c8730 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c8730 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c8730 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c8730 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c8752` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c876d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c878e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c87b5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c87c6` | Yes | No |  |
