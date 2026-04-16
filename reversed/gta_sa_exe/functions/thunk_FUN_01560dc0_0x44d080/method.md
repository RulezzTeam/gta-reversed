# Function: `thunk_FUN_01560dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44d080` |
| **Signature** | `undefined thunk_FUN_01560dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01560dc0` @ `0x1560dc0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x44d080\n0x1560ddc"]
    BB1["Block 1\n0x1560de1\n0x1560e0b"]
    BB2["Block 2\n0x1560e0d\n0x1560e18"]
    BB3["Block 3\n0x1560e1b\n0x1560e1b"]
    BB4["Block 4\n0x1560e1d\n0x1560e1f"]
    BB5["Block 5\n0x1560e1b\n0x1560e1b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44d080 | 0x1560ddc | 0 | 1 |
| 1 | 0x1560de1 | 0x1560e0b | 2 | 2 |
| 2 | 0x1560e0d | 0x1560e18 | 1 | 1 |
| 3 | 0x1560e1b | 0x1560e1b | 2 | 2 |
| 4 | 0x1560e1d | 0x1560e1f | 1 | 0 |
| 5 | 0x1560e1b | 0x1560e1b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01560dc0["thunk_FUN_01560dc0"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> thunk_FUN_01560dc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf9a0` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1560dc0` | FUN_01560dc0 | thunk_FUN_01560dc0 | — | UNCONDITIONAL_JUMP | No | Yes |
