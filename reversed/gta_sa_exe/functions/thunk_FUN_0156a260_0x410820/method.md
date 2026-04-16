# Function: `thunk_FUN_0156a260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410820` |
| **Signature** | `undefined thunk_FUN_0156a260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156a260` @ `0x156a260` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x410820\n0x156a271"]
    BB1["Block 1\n0x156a277\n0x156a27c"]
    BB2["Block 2\n0x156a273\n0x156a275"]
    BB3["Block 3\n0x156a27e\n0x156a288"]
    BB4["Block 4\n0x156a28a\n0x156a28a"]
    BB5["Block 5\n0x156a28e\n0x156a294"]
    BB6["Block 6\n0x156a296\n0x156a296"]
    BB7["Block 7\n0x156a29a\n0x156a29a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x410820 | 0x156a271 | 0 | 2 |
| 1 | 0x156a277 | 0x156a27c | 1 | 1 |
| 2 | 0x156a273 | 0x156a275 | 1 | 1 |
| 3 | 0x156a27e | 0x156a288 | 2 | 2 |
| 4 | 0x156a28a | 0x156a28a | 1 | 1 |
| 5 | 0x156a28e | 0x156a294 | 2 | 2 |
| 6 | 0x156a296 | 0x156a296 | 1 | 1 |
| 7 | 0x156a29a | 0x156a29a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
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

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156a260["thunk_FUN_0156a260"]
    FUN_005b5000_caller["FUN_005b5000"]
    FUN_005b5000_caller --> thunk_FUN_0156a260
    FUN_005b2cc0_caller["FUN_005b2cc0"]
    FUN_005b2cc0_caller --> thunk_FUN_0156a260
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b5000` | `—` | `0x5b5000` |
| `FUN_005b2cc0` | `—` | `0x5b2cc0` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00965560` | `0x965560` | .data | 9 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b50fb` | FUN_005b5000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2d98` | FUN_005b2cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156a260` | FUN_0156a260 | thunk_FUN_0156a260 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
