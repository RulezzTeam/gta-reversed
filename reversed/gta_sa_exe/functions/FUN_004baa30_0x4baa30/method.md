# Function: `FUN_004baa30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4baa30` |
| **Signature** | `undefined FUN_004baa30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4baa30\n0x4baa55"]
    BB1["Block 1\n0x4baaad\n0x4baaad"]
    BB2["Block 2\n0x4baa57\n0x4baa5c"]
    BB3["Block 3\n0x4baab4\n0x4baac3"]
    BB4["Block 4\n0x4baa5e\n0x4baa76"]
    BB5["Block 5\n0x4baa96\n0x4baaaa"]
    BB6["Block 6\n0x4baa78\n0x4baa93"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4baa30 | 0x4baa55 | 0 | 2 |
| 1 | 0x4baaad | 0x4baaad | 1 | 1 |
| 2 | 0x4baa57 | 0x4baa5c | 1 | 2 |
| 3 | 0x4baab4 | 0x4baac3 | 2 | 0 |
| 4 | 0x4baa5e | 0x4baa76 | 1 | 2 |
| 5 | 0x4baa96 | 0x4baaaa | 1 | 0 |
| 6 | 0x4baa78 | 0x4baa93 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x492e20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004baa30["FUN_004baa30"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004baa30
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004baa30 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01565a80_callee["thunk_FUN_01565a80"]
    FUN_004baa30 -->|"call"| thunk_FUN_01565a80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4baa60` | No | No |  |
| `thunk_FUN_01565a80` | `—` | `0x492e20` | `0x4baa7c` | No | Yes | FUN_01565a80 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3b56` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004baa30 | — | READ | Yes | Yes |
