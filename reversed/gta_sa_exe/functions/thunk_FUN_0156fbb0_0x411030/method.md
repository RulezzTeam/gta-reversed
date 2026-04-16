# Function: `thunk_FUN_0156fbb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x411030` |
| **Signature** | `undefined thunk_FUN_0156fbb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156fbb0` @ `0x156fbb0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x411030\n0x156fbb6"]
    BB1["Block 1\n0x156fbb7\n0x156fbc2"]
    BB2["Block 2\n0x156fbc4\n0x156fbcd"]
    BB3["Block 3\n0x156fc12\n0x156fc16"]
    BB4["Block 4\n0x156fbcf\n0x156fbcf"]
    BB5["Block 5\n0x156fbd1\n0x156fbdb"]
    BB6["Block 6\n0x156fbdd\n0x156fc11"]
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
| 0 | 0x411030 | 0x156fbb6 | 0 | 1 |
| 1 | 0x156fbb7 | 0x156fbc2 | 2 | 2 |
| 2 | 0x156fbc4 | 0x156fbcd | 1 | 2 |
| 3 | 0x156fc12 | 0x156fc16 | 1 | 0 |
| 4 | 0x156fbcf | 0x156fbcf | 1 | 1 |
| 5 | 0x156fbd1 | 0x156fbdb | 2 | 2 |
| 6 | 0x156fbdd | 0x156fc11 | 1 | 0 |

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
    thunk_FUN_0156fbb0["thunk_FUN_0156fbb0"]
    FUN_01563290_caller["FUN_01563290"]
    FUN_01563290_caller --> thunk_FUN_0156fbb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01563290` | `—` | `0x1563290` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1563298` | FUN_01563290 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156fbb0` | FUN_0156fbb0 | thunk_FUN_0156fbb0 | — | UNCONDITIONAL_JUMP | No | Yes |
