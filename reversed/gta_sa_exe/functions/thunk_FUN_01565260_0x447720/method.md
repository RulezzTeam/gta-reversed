# Function: `thunk_FUN_01565260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447720` |
| **Signature** | `undefined thunk_FUN_01565260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565260` @ `0x1565260` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x447720\n0x1565266"]
    BB1["Block 1\n0x1565268\n0x1565289"]
    BB2["Block 2\n0x15652b3\n0x15652bd"]
    BB3["Block 3\n0x156528b\n0x156528c"]
    BB4["Block 4\n0x15652a2\n0x15652ac"]
    BB5["Block 5\n0x15652ae\n0x15652b0"]
    BB6["Block 6\n0x156528e\n0x156528f"]
    BB7["Block 7\n0x1565291\n0x156529b"]
    BB8["Block 8\n0x15652bf\n0x15652c1"]
    BB9["Block 9\n0x156529d\n0x156529f"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447720 | 0x1565266 | 0 | 2 |
| 1 | 0x1565268 | 0x1565289 | 1 | 2 |
| 2 | 0x15652b3 | 0x15652bd | 1 | 2 |
| 3 | 0x156528b | 0x156528c | 1 | 2 |
| 4 | 0x15652a2 | 0x15652ac | 1 | 2 |
| 5 | 0x15652ae | 0x15652b0 | 1 | 0 |
| 6 | 0x156528e | 0x156528f | 1 | 2 |
| 7 | 0x1565291 | 0x156529b | 1 | 2 |
| 8 | 0x15652bf | 0x15652c1 | 5 | 0 |
| 9 | 0x156529d | 0x156529f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar3` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565260["thunk_FUN_01565260"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> thunk_FUN_01565260
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44c62e` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c6cb` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565260` | FUN_01565260 | thunk_FUN_01565260 | — | UNCONDITIONAL_JUMP | No | Yes |
