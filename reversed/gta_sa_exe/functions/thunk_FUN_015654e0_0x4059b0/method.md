# Function: `thunk_FUN_015654e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4059b0` |
| **Signature** | `undefined thunk_FUN_015654e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015654e0` @ `0x15654e0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4059b0\n0x15654e6"]
    BB1["Block 1\n0x15654e7\n0x15654f2"]
    BB2["Block 2\n0x15654f4\n0x15654fd"]
    BB3["Block 3\n0x1565542\n0x1565546"]
    BB4["Block 4\n0x15654ff\n0x15654ff"]
    BB5["Block 5\n0x1565501\n0x156550b"]
    BB6["Block 6\n0x156550d\n0x1565541"]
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
| 0 | 0x4059b0 | 0x15654e6 | 0 | 1 |
| 1 | 0x15654e7 | 0x15654f2 | 2 | 2 |
| 2 | 0x15654f4 | 0x15654fd | 1 | 2 |
| 3 | 0x1565542 | 0x1565546 | 1 | 0 |
| 4 | 0x15654ff | 0x15654ff | 1 | 1 |
| 5 | 0x1565501 | 0x156550b | 2 | 2 |
| 6 | 0x156550d | 0x1565541 | 1 | 0 |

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
    thunk_FUN_015654e0["thunk_FUN_015654e0"]
    FUN_0156c470_caller["FUN_0156c470"]
    FUN_0156c470_caller --> thunk_FUN_015654e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156c470` | `—` | `0x156c470` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156c478` | FUN_0156c470 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15654e0` | FUN_015654e0 | thunk_FUN_015654e0 | — | UNCONDITIONAL_JUMP | No | Yes |
