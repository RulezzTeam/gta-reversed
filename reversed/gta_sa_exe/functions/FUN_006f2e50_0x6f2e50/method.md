# Function: `FUN_006f2e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2e50` |
| **Signature** | `undefined FUN_006f2e50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2e50\n0x6f2eb1"]
    BB1["Block 1\n0x6f2eb8\n0x6f2eb8"]
    BB2["Block 2\n0x6f2eb3\n0x6f2eb6"]
    BB3["Block 3\n0x6f2ebb\n0x6f2ec4"]
    BB4["Block 4\n0x6f2ecb\n0x6f2ecb"]
    BB5["Block 5\n0x6f2ec6\n0x6f2ec9"]
    BB6["Block 6\n0x6f2ece\n0x6f2f34"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2e50 | 0x6f2eb1 | 0 | 2 |
| 1 | 0x6f2eb8 | 0x6f2eb8 | 1 | 1 |
| 2 | 0x6f2eb3 | 0x6f2eb6 | 1 | 1 |
| 3 | 0x6f2ebb | 0x6f2ec4 | 2 | 2 |
| 4 | 0x6f2ecb | 0x6f2ecb | 1 | 1 |
| 5 | 0x6f2ec6 | 0x6f2ec9 | 1 | 1 |
| 6 | 0x6f2ece | 0x6f2f34 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar4` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `in_stack_00000028` | local | 1 |
| `in_stack_0000002c` | local | 1 |
| `in_stack_00000030` | local | 1 |
| `in_stack_00000034` | local | 1 |
| `in_stack_00000038` | local | 1 |
| `uVar3` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x10000066, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x1000006e, 4) |
| global_write | addr: (unique, 0x1000006a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000082, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a6, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000aa, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f2e50["FUN_006f2e50"]
    FUN_006f31af_caller["FUN_006f31af"]
    FUN_006f31af_caller --> FUN_006f2e50
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f2e50 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f2e50 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f2e50 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f2e50 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f31af` | `—` | `0x6f31af` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f2e5d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f2e70` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f2e83` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f2e96` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f3227` | FUN_006f31af | — | UNCONDITIONAL_CALL | Yes | Yes |
