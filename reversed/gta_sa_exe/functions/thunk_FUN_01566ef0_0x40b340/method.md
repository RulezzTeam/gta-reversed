# Function: `thunk_FUN_01566ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40b340` |
| **Signature** | `undefined thunk_FUN_01566ef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01566ef0` @ `0x1566ef0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x40b340\n0x1566ef7"]
    BB1["Block 1\n0x1566ef9\n0x1566f00"]
    BB2["Block 2\n0x1566f02\n0x1566f02"]
    BB3["Block 3\n0x1566f07\n0x1566f0b"]
    BB4["Block 4\n0x1566f0d\n0x1566f1a"]
    BB5["Block 5\n0x1566f1c\n0x1566f23"]
    BB6["Block 6\n0x1566f25\n0x1566f31"]
    BB7["Block 7\n0x1566f41\n0x1566f4c"]
    BB8["Block 8\n0x1566f33\n0x1566f3c"]
    BB9["Block 9\n0x1566f3e\n0x1566f40"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40b340 | 0x1566ef7 | 0 | 2 |
| 1 | 0x1566ef9 | 0x1566f00 | 1 | 2 |
| 2 | 0x1566f02 | 0x1566f02 | 1 | 1 |
| 3 | 0x1566f07 | 0x1566f0b | 2 | 2 |
| 4 | 0x1566f0d | 0x1566f1a | 1 | 2 |
| 5 | 0x1566f1c | 0x1566f23 | 1 | 2 |
| 6 | 0x1566f25 | 0x1566f31 | 1 | 2 |
| 7 | 0x1566f41 | 0x1566f4c | 1 | 0 |
| 8 | 0x1566f33 | 0x1566f3c | 4 | 2 |
| 9 | 0x1566f3e | 0x1566f40 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407410, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01566ef0["thunk_FUN_01566ef0"]
    FUN_0040cfd0_caller["FUN_0040cfd0"]
    FUN_0040cfd0_caller --> thunk_FUN_01566ef0
    thunk_FUN_01563a60_callee["thunk_FUN_01563a60"]
    thunk_FUN_01566ef0 -->|"call"| thunk_FUN_01563a60_callee
    FUN_004089a0_callee["FUN_004089a0"]
    thunk_FUN_01566ef0 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040cfd0` | `—` | `0x40cfd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01563a60` | `—` | `0x407410` | `0x1566ef9` | No | Yes | FUN_01563a60 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x1566f42` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40d17d` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d1c9` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d24b` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1566ef0` | FUN_01566ef0 | thunk_FUN_01566ef0 | — | UNCONDITIONAL_JUMP | No | Yes |
