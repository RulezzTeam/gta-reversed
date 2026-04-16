# Function: `thunk_FUN_015626b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4648e0` |
| **Signature** | `undefined thunk_FUN_015626b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015626b0` @ `0x15626b0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4648e0\n0x15626e5"]
    BB1["Block 1\n0x15626ea\n0x15626ea"]
    BB2["Block 2\n0x15626ec\n0x156271c"]
    BB3["Block 3\n0x1562723\n0x1562723"]
    BB4["Block 4\n0x1562725\n0x156274d"]
    BB5["Block 5\n0x1562723\n0x1562723"]
    BB6["Block 6\n0x15626ea\n0x15626ea"]
    BB0 -->|"fallthrough"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4648e0 | 0x15626e5 | 0 | 1 |
| 1 | 0x15626ea | 0x15626ea | 2 | 2 |
| 2 | 0x15626ec | 0x156271c | 1 | 1 |
| 3 | 0x1562723 | 0x1562723 | 2 | 2 |
| 4 | 0x1562725 | 0x156274d | 1 | 0 |
| 5 | 0x1562723 | 0x1562723 | 1 | 1 |
| 6 | 0x15626ea | 0x15626ea | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000072, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000007e, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000082, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000009e, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000aa, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000b6, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000ba, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015626b0["thunk_FUN_015626b0"]
    FUN_0156e210_caller["FUN_0156e210"]
    FUN_0156e210_caller --> thunk_FUN_015626b0
    FUN_0156a2a0_caller["FUN_0156a2a0"]
    FUN_0156a2a0_caller --> thunk_FUN_015626b0
    FUN_00468d5d_caller["FUN_00468d5d"]
    FUN_00468d5d_caller --> thunk_FUN_015626b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156e210` | `—` | `0x156e210` |
| `FUN_0156a2a0` | `—` | `0x156a2a0` |
| `FUN_00468d5d` | `—` | `0x468d5d` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156a2ca` | FUN_0156a2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468d82` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156e274` | FUN_0156e210 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15626b0` | FUN_015626b0 | thunk_FUN_015626b0 | — | UNCONDITIONAL_JUMP | No | Yes |
