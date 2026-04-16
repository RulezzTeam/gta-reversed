# Function: `thunk_FUN_01563730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404c90` |
| **Signature** | `undefined thunk_FUN_01563730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563730` @ `0x1563730` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x404c90\n0x1563740"]
    BB1["Block 1\n0x1563746\n0x156374b"]
    BB2["Block 2\n0x1563742\n0x1563744"]
    BB3["Block 3\n0x156374d\n0x156375b"]
    BB4["Block 4\n0x1563794\n0x1563797"]
    BB5["Block 5\n0x1563799\n0x15637c8"]
    BB6["Block 6\n0x15637ca\n0x15637ca"]
    BB7["Block 7\n0x15637ce\n0x15637d4"]
    BB8["Block 8\n0x15637d6\n0x15637d6"]
    BB9["Block 9\n0x156375d\n0x1563780"]
    BB10["Block 10\n0x1563782\n0x1563782"]
    BB11["Block 11\n0x1563786\n0x156378c"]
    BB12["Block 12\n0x15637da\n0x15637db"]
    BB13["Block 13\n0x156378e\n0x1563793"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404c90 | 0x1563740 | 0 | 2 |
| 1 | 0x1563746 | 0x156374b | 1 | 1 |
| 2 | 0x1563742 | 0x1563744 | 1 | 1 |
| 3 | 0x156374d | 0x156375b | 2 | 2 |
| 4 | 0x1563794 | 0x1563797 | 1 | 2 |
| 5 | 0x1563799 | 0x15637c8 | 1 | 2 |
| 6 | 0x15637ca | 0x15637ca | 1 | 1 |
| 7 | 0x15637ce | 0x15637d4 | 2 | 2 |
| 8 | 0x15637d6 | 0x15637d6 | 1 | 1 |
| 9 | 0x156375d | 0x1563780 | 1 | 2 |
| 10 | 0x1563782 | 0x1563782 | 1 | 1 |
| 11 | 0x1563786 | 0x156378c | 2 | 2 |
| 12 | 0x15637da | 0x15637db | 4 | 0 |
| 13 | 0x156378e | 0x1563793 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `iVar1` | local | 2 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563730["thunk_FUN_01563730"]
    FUN_00405c00_caller["FUN_00405c00"]
    FUN_00405c00_caller --> thunk_FUN_01563730
    FUN_00406080_caller["FUN_00406080"]
    FUN_00406080_caller --> thunk_FUN_01563730
    FUN_0059ea20_caller["FUN_0059ea20"]
    FUN_0059ea20_caller --> thunk_FUN_01563730
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405c00` | `—` | `0x405c00` |
| `FUN_00406080` | `—` | `0x406080` |
| `FUN_0059ea20` | `—` | `0x59ea20` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74498` | `0xb74498` | .data | 19 |
| `DAT_008e3fb0` | `0x8e3fb0` | .data | 9 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406224` | FUN_00406080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406326` | FUN_00406080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405d07` | FUN_00405c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405e78` | FUN_00405c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ea8a` | FUN_0059ea20 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563730` | FUN_01563730 | thunk_FUN_01563730 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
