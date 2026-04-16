# Function: `thunk_FUN_01563a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407410` |
| **Signature** | `undefined thunk_FUN_01563a60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563a60` @ `0x1563a60` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x407410\n0x1563a67"]
    BB1["Block 1\n0x1563a69\n0x1563a70"]
    BB2["Block 2\n0x1563a72\n0x1563a79"]
    BB3["Block 3\n0x1563a7b\n0x1563a82"]
    BB4["Block 4\n0x1563a84\n0x1563a8b"]
    BB5["Block 5\n0x1563a8d\n0x1563a94"]
    BB6["Block 6\n0x1563a96\n0x1563a9d"]
    BB7["Block 7\n0x1563a9f\n0x1563aa6"]
    BB8["Block 8\n0x1563aab\n0x1563aad"]
    BB9["Block 9\n0x1563aa8\n0x1563aaa"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407410 | 0x1563a67 | 0 | 2 |
| 1 | 0x1563a69 | 0x1563a70 | 1 | 2 |
| 2 | 0x1563a72 | 0x1563a79 | 1 | 2 |
| 3 | 0x1563a7b | 0x1563a82 | 1 | 2 |
| 4 | 0x1563a84 | 0x1563a8b | 1 | 2 |
| 5 | 0x1563a8d | 0x1563a94 | 1 | 2 |
| 6 | 0x1563a96 | 0x1563a9d | 1 | 2 |
| 7 | 0x1563a9f | 0x1563aa6 | 1 | 2 |
| 8 | 0x1563aab | 0x1563aad | 8 | 0 |
| 9 | 0x1563aa8 | 0x1563aaa | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563a60["thunk_FUN_01563a60"]
    FUN_0040a56a_caller["FUN_0040a56a"]
    FUN_0040a56a_caller --> thunk_FUN_01563a60
    FUN_01566ef0_caller["FUN_01566ef0"]
    FUN_01566ef0_caller --> thunk_FUN_01563a60
    FUN_00610720_caller["FUN_00610720"]
    FUN_00610720_caller --> thunk_FUN_01563a60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a56a` | `—` | `0x40a56a` |
| `FUN_01566ef0` | `—` | `0x1566ef0` |
| `FUN_00610720` | `—` | `0x610720` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1566ef9` | FUN_01566ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a575` | FUN_0040a56a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61072b` | FUN_00610720 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563a60` | FUN_01563a60 | thunk_FUN_01563a60 | — | UNCONDITIONAL_JUMP | No | Yes |
