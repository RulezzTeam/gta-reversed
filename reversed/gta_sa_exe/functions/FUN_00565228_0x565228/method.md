# Function: `FUN_00565228`

| Property | Value |
| -------- | ----- |
| **Address** | `0x565228` |
| **Signature** | `undefined FUN_00565228(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x565228\n0x56522f"]
    BB1["Block 1\n0x565235\n0x56523e"]
    BB2["Block 2\n0x565245\n0x565245"]
    BB3["Block 3\n0x565240\n0x565243"]
    BB4["Block 4\n0x565248\n0x5652cd"]
    BB5["Block 5\n0x5652cf\n0x5652d8"]
    BB6["Block 6\n0x5652da\n0x5652e0"]
    BB7["Block 7\n0x5652e2\n0x5652e5"]
    BB8["Block 8\n0x5652e8\n0x5652e8"]
    BB9["Block 9\n0x5652ec\n0x5652ee"]
    BB10["Block 10\n0x565220\n0x565223"]
    BB11["Block 11\n0x5652f4\n0x5652fb"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x565228 | 0x56522f | 0 | 2 |
| 1 | 0x565235 | 0x56523e | 1 | 2 |
| 2 | 0x565245 | 0x565245 | 1 | 1 |
| 3 | 0x565240 | 0x565243 | 1 | 1 |
| 4 | 0x565248 | 0x5652cd | 2 | 2 |
| 5 | 0x5652cf | 0x5652d8 | 1 | 2 |
| 6 | 0x5652da | 0x5652e0 | 1 | 2 |
| 7 | 0x5652e2 | 0x5652e5 | 1 | 1 |
| 8 | 0x5652e8 | 0x5652e8 | 2 | 1 |
| 9 | 0x5652ec | 0x5652ee | 4 | 2 |
| 10 | 0x565220 | 0x565223 | 1 | 0 |
| 11 | 0x5652f4 | 0x5652fb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_AX` | local | 1 |
| `in_stack_0000001c` | local | 7 |
| `in_stack_00000020` | local | 7 |
| `in_stack_00000024` | local | 7 |
| `in_stack_00000028` | local | 6 |
| `in_stack_00000038` | local | 5 |
| `in_stack_0000003c` | local | 5 |
| `in_stack_00000048` | local | 5 |
| `in_stack_0000004c` | local | 5 |
| `pfVar3` | local | 3 |
| `puVar4` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407507, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c810, 8) |
| call_arg | callee: (ram, 0x4120c0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00565228["FUN_00565228"]
    FUN_00407507_caller["FUN_00407507"]
    FUN_00407507_caller --> FUN_00565228
    FUN_00407507_callee["FUN_00407507"]
    FUN_00565228 -->|"call"| FUN_00407507_callee
    FUN_0059c810_callee["FUN_0059c810"]
    FUN_00565228 -->|"call"| FUN_0059c810_callee
    FUN_004120c0_callee["FUN_004120c0"]
    FUN_00565228 -->|"call"| FUN_004120c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407507` | `—` | `0x407507` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407507` | `—` | `0x407507` | `0x565223` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x5652a0` | No | No |  |
| `FUN_004120c0` | `—` | `0x4120c0` | `0x5652c3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40750d` | FUN_00407507 | — | UNCONDITIONAL_CALL | Yes | Yes |
