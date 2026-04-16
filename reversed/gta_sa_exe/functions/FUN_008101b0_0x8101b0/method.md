# Function: `FUN_008101b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8101b0` |
| **Signature** | `undefined4 * FUN_008101b0(undefined4 param_1, int param_2, int param_3)` |
| **Return Type** | `undefined4 *` |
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
| 0 | param_1 | undefined4 | stack[4] |
| 1 | param_2 | int | stack[8] |
| 2 | param_3 | int | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x8101b0\n0x8101cc"]
    BB1["Block 1\n0x8101ce\n0x8101d5"]
    BB2["Block 2\n0x8101d8\n0x8101d8"]
    BB3["Block 3\n0x8101d8\n0x8101d8"]
    BB4["Block 4\n0x8101da\n0x8101dc"]
    BB5["Block 5\n0x8101df\n0x8101df"]
    BB6["Block 6\n0x8101df\n0x8101df"]
    BB7["Block 7\n0x8101e2\n0x8101e5"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8101b0 | 0x8101cc | 0 | 2 |
| 1 | 0x8101ce | 0x8101d5 | 1 | 1 |
| 2 | 0x8101d8 | 0x8101d8 | 2 | 2 |
| 3 | 0x8101d8 | 0x8101d8 | 1 | 1 |
| 4 | 0x8101da | 0x8101dc | 1 | 1 |
| 5 | 0x8101df | 0x8101df | 2 | 2 |
| 6 | 0x8101df | 0x8101df | 1 | 1 |
| 7 | 0x8101e2 | 0x8101e5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |
| `puVar4` | local | 6 |
| `uVar2` | local | 3 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8100c0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000054, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008101b0["FUN_008101b0"]
    FUN_008100c0_callee["FUN_008100c0"]
    FUN_008101b0 -->|"call"| FUN_008100c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008100c0` | `—` | `0x8100c0` | `0x8101c0` | No | No |  |
