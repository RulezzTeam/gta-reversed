# Function: `thunk_FUN_0156a990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4504f0` |
| **Signature** | `undefined thunk_FUN_0156a990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156a990` @ `0x156a990` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4504f0\n0x156a9a2"]
    BB1["Block 1\n0x156a9a4\n0x156a9ba"]
    BB2["Block 2\n0x156a9bc\n0x156a9ce"]
    BB3["Block 3\n0x156a9d0\n0x156a9e5"]
    BB4["Block 4\n0x156a9e7\n0x156a9ea"]
    BB5["Block 5\n0x156a9ec\n0x156a9ec"]
    BB6["Block 6\n0x156a9ed\n0x156a9f1"]
    BB7["Block 7\n0x156a9f5\n0x156a9f9"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4504f0 | 0x156a9a2 | 0 | 2 |
| 1 | 0x156a9a4 | 0x156a9ba | 1 | 1 |
| 2 | 0x156a9bc | 0x156a9ce | 2 | 2 |
| 3 | 0x156a9d0 | 0x156a9e5 | 1 | 2 |
| 4 | 0x156a9e7 | 0x156a9ea | 1 | 2 |
| 5 | 0x156a9ec | 0x156a9ec | 1 | 1 |
| 6 | 0x156a9ed | 0x156a9f1 | 4 | 2 |
| 7 | 0x156a9f5 | 0x156a9f9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar5` | local | 3 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156a990["thunk_FUN_0156a990"]
    FUN_015646a0_caller["FUN_015646a0"]
    FUN_015646a0_caller --> thunk_FUN_0156a990
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_015646a0` | `—` | `0x15646a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15646f1` | FUN_015646a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564779` | FUN_015646a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156a990` | FUN_0156a990 | thunk_FUN_0156a990 | — | UNCONDITIONAL_JUMP | No | Yes |
