# Function: `FUN_00717180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x717180` |
| **Signature** | `undefined FUN_00717180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x717180\n0x71719e"]
    BB1["Block 1\n0x7171a4\n0x7171bc"]
    BB2["Block 2\n0x7171c0\n0x7171ce"]
    BB3["Block 3\n0x7171d8\n0x7171da"]
    BB4["Block 4\n0x7171dc\n0x71723a"]
    BB5["Block 5\n0x7171d0\n0x7171d6"]
    BB6["Block 6\n0x71723d\n0x71724c"]
    BB7["Block 7\n0x717252\n0x717257"]
    BB8["Block 8\n0x717259\n0x71729f"]
    BB9["Block 9\n0x7172a1\n0x7172b5"]
    BB10["Block 10\n0x7172ba\n0x7172bf"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x717180 | 0x71719e | 0 | 2 |
| 1 | 0x7171a4 | 0x7171bc | 1 | 1 |
| 2 | 0x7171c0 | 0x7171ce | 2 | 2 |
| 3 | 0x7171d8 | 0x7171da | 1 | 2 |
| 4 | 0x7171dc | 0x71723a | 1 | 1 |
| 5 | 0x7171d0 | 0x7171d6 | 1 | 1 |
| 6 | 0x71723d | 0x71724c | 3 | 2 |
| 7 | 0x717252 | 0x717257 | 1 | 2 |
| 8 | 0x717259 | 0x71729f | 1 | 2 |
| 9 | 0x7172a1 | 0x7172b5 | 1 | 1 |
| 10 | 0x7172ba | 0x7172bf | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack00000004` | local | 3 |
| `iVar1` | local | 3 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 3 |
| `puVar4` | local | 4 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00717180["FUN_00717180"]
    FUN_007173a0_caller["FUN_007173a0"]
    FUN_007173a0_caller --> FUN_00717180
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00717180 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00717180 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_00717180 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00717180 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00717180 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00717180 --->|"indirect"| None_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_00717180 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_00717180 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_00717180 -->|"call"| FUN_007ef520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007173a0` | `—` | `0x7173a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x717193` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x717217` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x717262` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71726f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71727c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x717288` | Yes | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x717295` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x7172ad` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x7172b5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7174a3` | FUN_007173a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
