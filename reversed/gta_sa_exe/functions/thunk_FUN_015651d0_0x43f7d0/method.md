# Function: `thunk_FUN_015651d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43f7d0` |
| **Signature** | `undefined thunk_FUN_015651d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015651d0` @ `0x15651d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x43f7d0\n0x15651d6"]
    BB1["Block 1\n0x15651d7\n0x15651e2"]
    BB2["Block 2\n0x15651e4\n0x15651ed"]
    BB3["Block 3\n0x1565232\n0x1565236"]
    BB4["Block 4\n0x15651ef\n0x15651ef"]
    BB5["Block 5\n0x15651f1\n0x15651fb"]
    BB6["Block 6\n0x15651fd\n0x1565231"]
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
| 0 | 0x43f7d0 | 0x15651d6 | 0 | 1 |
| 1 | 0x15651d7 | 0x15651e2 | 2 | 2 |
| 2 | 0x15651e4 | 0x15651ed | 1 | 2 |
| 3 | 0x1565232 | 0x1565236 | 1 | 0 |
| 4 | 0x15651ef | 0x15651ef | 1 | 1 |
| 5 | 0x15651f1 | 0x15651fb | 2 | 2 |
| 6 | 0x15651fd | 0x1565231 | 1 | 0 |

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
    thunk_FUN_015651d0["thunk_FUN_015651d0"]
    FUN_0043fa00_caller["FUN_0043fa00"]
    FUN_0043fa00_caller --> thunk_FUN_015651d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043fa00` | `—` | `0x43fa00` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43fa23` | FUN_0043fa00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15651d0` | FUN_015651d0 | thunk_FUN_015651d0 | — | UNCONDITIONAL_JUMP | No | Yes |
