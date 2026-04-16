# Function: `thunk_FUN_01569780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43e650` |
| **Signature** | `undefined thunk_FUN_01569780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01569780` @ `0x1569780` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x43e650\n0x156978d"]
    BB1["Block 1\n0x156978f\n0x1569792"]
    BB2["Block 2\n0x15697c1\n0x15697c1"]
    BB3["Block 3\n0x1569794\n0x1569799"]
    BB4["Block 4\n0x156979b\n0x15697ae"]
    BB5["Block 5\n0x15697b0\n0x15697b7"]
    BB6["Block 6\n0x15697c3\n0x15697c3"]
    BB7["Block 7\n0x15697b9\n0x15697c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43e650 | 0x156978d | 0 | 2 |
| 1 | 0x156978f | 0x1569792 | 1 | 2 |
| 2 | 0x15697c1 | 0x15697c1 | 2 | 1 |
| 3 | 0x1569794 | 0x1569799 | 1 | 2 |
| 4 | 0x156979b | 0x15697ae | 1 | 2 |
| 5 | 0x15697b0 | 0x15697b7 | 1 | 2 |
| 6 | 0x15697c3 | 0x15697c3 | 4 | 0 |
| 7 | 0x15697b9 | 0x15697c0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01569780["thunk_FUN_01569780"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> thunk_FUN_01569780
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x440b56` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1569780` | FUN_01569780 | thunk_FUN_01569780 | — | UNCONDITIONAL_JUMP | No | Yes |
