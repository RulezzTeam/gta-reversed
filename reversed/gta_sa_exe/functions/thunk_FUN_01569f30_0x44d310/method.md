# Function: `thunk_FUN_01569f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44d310` |
| **Signature** | `undefined thunk_FUN_01569f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01569f30` @ `0x1569f30` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x44d310\n0x1569f3d"]
    BB1["Block 1\n0x1569f3f\n0x1569f4b"]
    BB2["Block 2\n0x1569fbe\n0x1569fc5"]
    BB3["Block 3\n0x1569f4d\n0x1569f5c"]
    BB4["Block 4\n0x1569f5f\n0x1569f75"]
    BB5["Block 5\n0x1569f77\n0x1569f83"]
    BB6["Block 6\n0x1569f85\n0x1569f89"]
    BB7["Block 7\n0x1569f8b\n0x1569f93"]
    BB8["Block 8\n0x1569f95\n0x1569f98"]
    BB9["Block 9\n0x1569f9a\n0x1569f9c"]
    BB10["Block 10\n0x1569fb4\n0x1569fbb"]
    BB11["Block 11\n0x1569fa0\n0x1569fa6"]
    BB12["Block 12\n0x1569fa8\n0x1569faa"]
    BB13["Block 13\n0x1569fbe\n0x1569fc5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB13
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB4
    BB12 -->|"branch false"| BB1
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44d310 | 0x1569f3d | 0 | 1 |
| 1 | 0x1569f3f | 0x1569f4b | 2 | 2 |
| 2 | 0x1569fbe | 0x1569fc5 | 1 | 0 |
| 3 | 0x1569f4d | 0x1569f5c | 1 | 1 |
| 4 | 0x1569f5f | 0x1569f75 | 2 | 2 |
| 5 | 0x1569f77 | 0x1569f83 | 1 | 2 |
| 6 | 0x1569f85 | 0x1569f89 | 1 | 2 |
| 7 | 0x1569f8b | 0x1569f93 | 1 | 2 |
| 8 | 0x1569f95 | 0x1569f98 | 1 | 2 |
| 9 | 0x1569f9a | 0x1569f9c | 2 | 2 |
| 10 | 0x1569fb4 | 0x1569fbb | 1 | 0 |
| 11 | 0x1569fa0 | 0x1569fa6 | 5 | 2 |
| 12 | 0x1569fa8 | 0x1569faa | 1 | 2 |
| 13 | 0x1569fbe | 0x1569fc5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 12 |
| `param_2` | param | 4 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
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
    thunk_FUN_01569f30["thunk_FUN_01569f30"]
    FUN_00424210_caller["FUN_00424210"]
    FUN_00424210_caller --> thunk_FUN_01569f30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00424210` | `—` | `0x424210` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x424b99` | FUN_00424210 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1569f30` | FUN_01569f30 | thunk_FUN_01569f30 | — | UNCONDITIONAL_JUMP | No | Yes |
