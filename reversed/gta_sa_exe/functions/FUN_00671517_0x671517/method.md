# Function: `FUN_00671517`

| Property | Value |
| -------- | ----- |
| **Address** | `0x671517` |
| **Signature** | `undefined FUN_00671517(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x671517\n0x67157e"]
    BB1["Block 1\n0x671580\n0x67158f"]
    BB2["Block 2\n0x671592\n0x67159e"]
    BB3["Block 3\n0x6715a6\n0x6715a6"]
    BB4["Block 4\n0x6715a0\n0x6715a4"]
    BB5["Block 5\n0x6715a8\n0x6715d6"]
    BB6["Block 6\n0x6715d8\n0x6715ea"]
    BB7["Block 7\n0x6715ed\n0x6715ff"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x671517 | 0x67157e | 0 | 2 |
| 1 | 0x671580 | 0x67158f | 1 | 1 |
| 2 | 0x671592 | 0x67159e | 2 | 2 |
| 3 | 0x6715a6 | 0x6715a6 | 1 | 1 |
| 4 | 0x6715a0 | 0x6715a4 | 1 | 1 |
| 5 | 0x6715a8 | 0x6715d6 | 2 | 2 |
| 6 | 0x6715d8 | 0x6715ea | 1 | 1 |
| 7 | 0x6715ed | 0x6715ff | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_10` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `puVar3` | local | 3 |
| `pvStack_4` | local | 4 |
| `uVar1` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_9 | byte |
| parameter | param_8 | byte |
| parameter | param_10 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x41b7c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x63a040, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00671517["FUN_00671517"]
    FUN_00401d9d_caller["FUN_00401d9d"]
    FUN_00401d9d_caller --> FUN_00671517
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00671517 -->|"call"| FUN_0061a3b0_callee
    thunk_FUN_00409aed_callee["thunk_FUN_00409aed"]
    FUN_00671517 -->|"call"| thunk_FUN_00409aed_callee
    FUN_0063a040_callee["FUN_0063a040"]
    FUN_00671517 -->|"call"| FUN_0063a040_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401d9d` | `—` | `0x401d9d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x67152e` | No | No |  |
| `thunk_FUN_00409aed` | `—` | `0x41b7c0` | `0x671594` | No | Yes | FUN_00409aed |
| `FUN_0063a040` | `—` | `0x63a040` | `0x6715b0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401db0` | FUN_00401d9d | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00671517 | — | READ | Yes | Yes |
