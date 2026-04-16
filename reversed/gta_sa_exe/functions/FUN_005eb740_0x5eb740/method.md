# Function: `FUN_005eb740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb740` |
| **Signature** | `undefined FUN_005eb740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb740\n0x5eb749"]
    BB1["Block 1\n0x5eb74f\n0x5eb754"]
    BB2["Block 2\n0x5eb74b\n0x5eb74d"]
    BB3["Block 3\n0x5eb757\n0x5eb75e"]
    BB4["Block 4\n0x5eb768\n0x5eb76d"]
    BB5["Block 5\n0x5eb76f\n0x5eb772"]
    BB6["Block 6\n0x5eb784\n0x5eb789"]
    BB7["Block 7\n0x5eb78b\n0x5eb795"]
    BB8["Block 8\n0x5eb797\n0x5eb79e"]
    BB9["Block 9\n0x5eb77c\n0x5eb781"]
    BB10["Block 10\n0x5eb77c\n0x5eb781"]
    BB11["Block 11\n0x5eb774\n0x5eb77a"]
    BB12["Block 12\n0x5eb77c\n0x5eb781"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb740 | 0x5eb749 | 0 | 2 |
| 1 | 0x5eb74f | 0x5eb754 | 1 | 1 |
| 2 | 0x5eb74b | 0x5eb74d | 1 | 1 |
| 3 | 0x5eb757 | 0x5eb75e | 2 | 2 |
| 4 | 0x5eb768 | 0x5eb76d | 2 | 2 |
| 5 | 0x5eb76f | 0x5eb772 | 1 | 2 |
| 6 | 0x5eb784 | 0x5eb789 | 1 | 2 |
| 7 | 0x5eb78b | 0x5eb795 | 1 | 2 |
| 8 | 0x5eb797 | 0x5eb79e | 1 | 0 |
| 9 | 0x5eb77c | 0x5eb781 | 1 | 0 |
| 10 | 0x5eb77c | 0x5eb781 | 1 | 0 |
| 11 | 0x5eb774 | 0x5eb77a | 2 | 2 |
| 12 | 0x5eb77c | 0x5eb781 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar4` | local | 3 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005eb740["FUN_005eb740"]
    FUN_005ebe50_caller["FUN_005ebe50"]
    FUN_005ebe50_caller --> FUN_005eb740
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ebe50` | `—` | `0x5ebe50` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ebe72` | FUN_005ebe50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebe81` | FUN_005ebe50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebe93` | FUN_005ebe50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebea5` | FUN_005ebe50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebeb7` | FUN_005ebe50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebec9` | FUN_005ebe50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebedb` | FUN_005ebe50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebeed` | FUN_005ebe50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebf02` | FUN_005ebe50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebf17` | FUN_005ebe50 | — | UNCONDITIONAL_CALL | Yes | Yes |
