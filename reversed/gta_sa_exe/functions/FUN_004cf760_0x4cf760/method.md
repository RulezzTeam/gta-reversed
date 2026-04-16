# Function: `FUN_004cf760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf760` |
| **Signature** | `undefined FUN_004cf760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf760\n0x4cf77e"]
    BB1["Block 1\n0x4cf7a4\n0x4cf7a4"]
    BB2["Block 2\n0x4cf780\n0x4cf786"]
    BB3["Block 3\n0x4cf796\n0x4cf7a2"]
    BB4["Block 4\n0x4cf788\n0x4cf794"]
    BB5["Block 5\n0x4cf7ac\n0x4cf7b2"]
    BB6["Block 6\n0x4cf7b7\n0x4cf7da"]
    BB7["Block 7\n0x4cf7dd\n0x4cf7e3"]
    BB8["Block 8\n0x4cf7e5\n0x4cf7e6"]
    BB9["Block 9\n0x4cf7ee\n0x4cf7f6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf760 | 0x4cf77e | 0 | 2 |
| 1 | 0x4cf7a4 | 0x4cf7a4 | 1 | 1 |
| 2 | 0x4cf780 | 0x4cf786 | 1 | 2 |
| 3 | 0x4cf796 | 0x4cf7a2 | 1 | 1 |
| 4 | 0x4cf788 | 0x4cf794 | 1 | 1 |
| 5 | 0x4cf7ac | 0x4cf7b2 | 3 | 2 |
| 6 | 0x4cf7b7 | 0x4cf7da | 2 | 2 |
| 7 | 0x4cf7dd | 0x4cf7e3 | 2 | 2 |
| 8 | 0x4cf7e5 | 0x4cf7e6 | 1 | 0 |
| 9 | 0x4cf7ee | 0x4cf7f6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `pvStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cf510, 8) |
| call_arg | callee: (ram, 0x4d12a0, 8) |
| call_arg | callee: (ram, 0x4d0c90, 8) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cf760["FUN_004cf760"]
    FUN_004d41c0_caller["FUN_004d41c0"]
    FUN_004d41c0_caller --> FUN_004cf760
    FUN_004cf510_callee["FUN_004cf510"]
    FUN_004cf760 -->|"call"| FUN_004cf510_callee
    FUN_004d12a0_callee["FUN_004d12a0"]
    FUN_004cf760 -->|"call"| FUN_004d12a0_callee
    FUN_004d0c90_callee["FUN_004d0c90"]
    FUN_004cf760 -->|"call"| FUN_004d0c90_callee
    _free_callee["_free"]
    FUN_004cf760 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d41c0` | `—` | `0x4d41c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cf510` | `—` | `0x4cf510` | `0x4cf768` | No | No |  |
| `FUN_004d12a0` | `—` | `0x4d12a0` | `0x4cf7bd` | No | No |  |
| `FUN_004d0c90` | `—` | `0x4d0c90` | `0x4cf7c9` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x4cf7e6` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d4240` | FUN_004d41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
