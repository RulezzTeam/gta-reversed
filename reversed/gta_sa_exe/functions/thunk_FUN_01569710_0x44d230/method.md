# Function: `thunk_FUN_01569710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44d230` |
| **Signature** | `undefined thunk_FUN_01569710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01569710` @ `0x1569710` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x44d230\n0x1569734"]
    BB1["Block 1\n0x1569736\n0x156974c"]
    BB2["Block 2\n0x156974f\n0x1569752"]
    BB3["Block 3\n0x1569754\n0x1569758"]
    BB4["Block 4\n0x1569769\n0x156976d"]
    BB5["Block 5\n0x156975a\n0x1569760"]
    BB6["Block 6\n0x1569762\n0x1569766"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44d230 | 0x1569734 | 0 | 2 |
| 1 | 0x1569736 | 0x156974c | 1 | 1 |
| 2 | 0x156974f | 0x1569752 | 2 | 2 |
| 3 | 0x1569754 | 0x1569758 | 1 | 2 |
| 4 | 0x1569769 | 0x156976d | 1 | 0 |
| 5 | 0x156975a | 0x1569760 | 2 | 2 |
| 6 | 0x1569762 | 0x1569766 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbVar1` | local | 1 |
| `psVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01569710["thunk_FUN_01569710"]
    FUN_0066efa0_caller["FUN_0066efa0"]
    FUN_0066efa0_caller --> thunk_FUN_01569710
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066efa0` | `—` | `0x66efa0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66f357` | FUN_0066efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66f3ae` | FUN_0066efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1569710` | FUN_01569710 | thunk_FUN_01569710 | — | UNCONDITIONAL_JUMP | No | Yes |
