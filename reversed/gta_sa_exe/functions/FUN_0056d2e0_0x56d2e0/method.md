# Function: `FUN_0056d2e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d2e0` |
| **Signature** | `undefined FUN_0056d2e0(int param_1, undefined1 * param_2)` |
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
| 0 | param_1 | int | stack[4] |
| 1 | param_2 | undefined1 * | stack[8] |

## Local Variables

| Name | Type | Storage |
| --- | --- | --- |
| local_4 | undefined4 | stack[-4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x56d2e0\n0x56d2fa"]
    BB1["Block 1\n0x56d2fc\n0x56d304"]
    BB2["Block 2\n0x56d306\n0x56d30c"]
    BB3["Block 3\n0x56d30e\n0x56d30e"]
    BB4["Block 4\n0x56d310\n0x56d329"]
    BB5["Block 5\n0x56d32b\n0x56d32e"]
    BB6["Block 6\n0x56d330\n0x56d342"]
    BB7["Block 7\n0x56d345\n0x56d358"]
    BB8["Block 8\n0x56d35c\n0x56d36d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d2e0 | 0x56d2fa | 0 | 2 |
| 1 | 0x56d2fc | 0x56d304 | 1 | 1 |
| 2 | 0x56d306 | 0x56d30c | 2 | 2 |
| 3 | 0x56d30e | 0x56d30e | 1 | 1 |
| 4 | 0x56d310 | 0x56d329 | 2 | 2 |
| 5 | 0x56d32b | 0x56d32e | 2 | 2 |
| 6 | 0x56d330 | 0x56d342 | 1 | 1 |
| 7 | 0x56d345 | 0x56d358 | 2 | 2 |
| 8 | 0x56d35c | 0x56d36d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `iVar1` | local | 3 |
| `local_4` | local | 1 |
| `param_1` | param | 6 |
| `param_2` | param | 1 |
| `pcVar3` | local | 3 |
| `uVar2` | local | 3 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
