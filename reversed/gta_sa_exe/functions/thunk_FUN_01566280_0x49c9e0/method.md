# Function: `thunk_FUN_01566280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c9e0` |
| **Signature** | `undefined thunk_FUN_01566280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01566280` @ `0x1566280` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x49c9e0\n0x1566286"]
    BB1["Block 1\n0x1566287\n0x1566292"]
    BB2["Block 2\n0x1566294\n0x156629d"]
    BB3["Block 3\n0x15662e2\n0x15662e6"]
    BB4["Block 4\n0x156629f\n0x156629f"]
    BB5["Block 5\n0x15662a1\n0x15662ab"]
    BB6["Block 6\n0x15662ad\n0x15662e1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c9e0 | 0x1566286 | 0 | 1 |
| 1 | 0x1566287 | 0x1566292 | 2 | 2 |
| 2 | 0x1566294 | 0x156629d | 1 | 2 |
| 3 | 0x15662e2 | 0x15662e6 | 1 | 0 |
| 4 | 0x156629f | 0x156629f | 1 | 1 |
| 5 | 0x15662a1 | 0x15662ab | 2 | 2 |
| 6 | 0x15662ad | 0x15662e1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar4` | local | 4 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `pbVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01566280["thunk_FUN_01566280"]
    FUN_01561a90_caller["FUN_01561a90"]
    FUN_01561a90_caller --> thunk_FUN_01566280
    FUN_005d5920_caller["FUN_005d5920"]
    FUN_005d5920_caller --> thunk_FUN_01566280
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01561a90` | `—` | `0x1561a90` |
| `FUN_005d5920` | `—` | `0x5d5920` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5946` | FUN_005d5920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1561a9a` | FUN_01561a90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1566280` | FUN_01566280 | thunk_FUN_01566280 | — | UNCONDITIONAL_JUMP | No | Yes |
