# Function: `FUN_00698620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x698620` |
| **Signature** | `undefined FUN_00698620(int * param_1, undefined1 * param_2, undefined1 * param_3)` |
| **Return Type** | `undefined` |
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
| 1 | param_2 | undefined1 * | stack[8] |
| 2 | param_3 | undefined1 * | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x698620\n0x698641"]
    BB1["Block 1\n0x69865a\n0x69865f"]
    BB2["Block 2\n0x698679\n0x69867c"]
    BB3["Block 3\n0x698661\n0x698666"]
    BB4["Block 4\n0x698643\n0x698646"]
    BB5["Block 5\n0x698679\n0x69867c"]
    BB6["Block 6\n0x698648\n0x69864d"]
    BB7["Block 7\n0x698679\n0x69867c"]
    BB8["Block 8\n0x69864f\n0x698658"]
    BB9["Block 9\n0x698668\n0x698668"]
    BB10["Block 10\n0x69866a\n0x698674"]
    BB11["Block 11\n0x698676\n0x698676"]
    BB12["Block 12\n0x698679\n0x69867c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB12
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB12
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x698620 | 0x698641 | 0 | 2 |
| 1 | 0x69865a | 0x69865f | 1 | 2 |
| 2 | 0x698679 | 0x69867c | 1 | 0 |
| 3 | 0x698661 | 0x698666 | 1 | 1 |
| 4 | 0x698643 | 0x698646 | 1 | 2 |
| 5 | 0x698679 | 0x69867c | 1 | 0 |
| 6 | 0x698648 | 0x69864d | 1 | 2 |
| 7 | 0x698679 | 0x69867c | 1 | 0 |
| 8 | 0x69864f | 0x698658 | 1 | 1 |
| 9 | 0x698668 | 0x698668 | 2 | 2 |
| 10 | 0x69866a | 0x698674 | 1 | 2 |
| 11 | 0x698676 | 0x698676 | 1 | 1 |
| 12 | 0x698679 | 0x69867c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `cVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined1 * |
| parameter | param_3 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00698620["FUN_00698620"]
    None_callee[""]
    FUN_00698620 --->|"indirect"| None_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00698620 -->|"call"| FUN_005df8f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x698639` | Yes | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x69866d` | No | No |  |
