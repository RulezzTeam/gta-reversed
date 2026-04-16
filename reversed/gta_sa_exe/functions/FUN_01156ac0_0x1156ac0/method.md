# Function: `FUN_01156ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1156ac0` |
| **Signature** | `undefined FUN_01156ac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x1156ac0\n0x1156acc"]
    BB1["Block 1\n0x1156ace\n0x1156ad9"]
    BB2["Block 2\n0x1156ae0\n0x1156af7"]
    BB3["Block 3\n0x1156aff\n0x1156b02"]
    BB4["Block 4\n0x1156b04\n0x1156b04"]
    BB5["Block 5\n0x1156af9\n0x1156afd"]
    BB6["Block 6\n0x1156b05\n0x1156b09"]
    BB7["Block 7\n0x1156b11\n0x1156b13"]
    BB8["Block 8\n0x1156b15\n0x1156b1c"]
    BB9["Block 9\n0x1156b1d\n0x1156b1f"]
    BB10["Block 10\n0x1156b21\n0x1156b25"]
    BB11["Block 11\n0x1156b26\n0x1156b35"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1156ac0 | 0x1156acc | 0 | 2 |
| 1 | 0x1156ace | 0x1156ad9 | 1 | 1 |
| 2 | 0x1156ae0 | 0x1156af7 | 2 | 2 |
| 3 | 0x1156aff | 0x1156b02 | 1 | 2 |
| 4 | 0x1156b04 | 0x1156b04 | 1 | 1 |
| 5 | 0x1156af9 | 0x1156afd | 1 | 1 |
| 6 | 0x1156b05 | 0x1156b09 | 3 | 2 |
| 7 | 0x1156b11 | 0x1156b13 | 2 | 2 |
| 8 | 0x1156b15 | 0x1156b1c | 1 | 0 |
| 9 | 0x1156b1d | 0x1156b1f | 1 | 2 |
| 10 | 0x1156b21 | 0x1156b25 | 1 | 0 |
| 11 | 0x1156b26 | 0x1156b35 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_4` | local | 4 |
| `iVar3` | local | 3 |
| `iVar4` | local | 5 |
| `iVar5` | local | 3 |
| `in_EDX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar2` | local | 3 |
| `unaff_ESI` | local | 1 |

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
    FUN_01156ac0["FUN_01156ac0"]
    FUN_01156b40_caller["FUN_01156b40"]
    FUN_01156b40_caller --> FUN_01156ac0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01156b40` | `—` | `0x1156b40` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1156b61` | FUN_01156b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
