# Function: `thunk_FUN_015645f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40cf80` |
| **Signature** | `undefined thunk_FUN_015645f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015645f0` @ `0x15645f0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x40cf80\n0x15645f2"]
    BB1["Block 1\n0x15645f7\n0x15645fd"]
    BB2["Block 2\n0x15645ff\n0x1564609"]
    BB3["Block 3\n0x156460c\n0x1564610"]
    BB4["Block 4\n0x1564612\n0x156461e"]
    BB5["Block 5\n0x1564620\n0x1564629"]
    BB6["Block 6\n0x156462c\n0x1564636"]
    BB7["Block 7\n0x1564638\n0x156463a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40cf80 | 0x15645f2 | 0 | 1 |
| 1 | 0x15645f7 | 0x15645fd | 2 | 2 |
| 2 | 0x15645ff | 0x1564609 | 1 | 1 |
| 3 | 0x156460c | 0x1564610 | 2 | 2 |
| 4 | 0x1564612 | 0x156461e | 1 | 2 |
| 5 | 0x1564620 | 0x1564629 | 1 | 1 |
| 6 | 0x156462c | 0x1564636 | 3 | 2 |
| 7 | 0x1564638 | 0x156463a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40c020, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015645f0["thunk_FUN_015645f0"]
    FUN_0156d000_caller["FUN_0156d000"]
    FUN_0156d000_caller --> thunk_FUN_015645f0
    FUN_0040c020_callee["FUN_0040c020"]
    thunk_FUN_015645f0 -->|"call"| FUN_0040c020_callee
    FUN_004089a0_callee["FUN_004089a0"]
    thunk_FUN_015645f0 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d000` | `—` | `0x156d000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040c020` | `—` | `0x40c020` | `0x15645f7` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x1564621` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156d017` | FUN_0156d000 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15645f0` | FUN_015645f0 | thunk_FUN_015645f0 | — | UNCONDITIONAL_JUMP | No | Yes |
