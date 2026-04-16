# Function: `thunk_FUN_01565af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44d790` |
| **Signature** | `undefined thunk_FUN_01565af0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565af0` @ `0x1565af0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x44d790\n0x1565b02"]
    BB1["Block 1\n0x1565b04\n0x1565b12"]
    BB2["Block 2\n0x1565b14\n0x1565b2a"]
    BB3["Block 3\n0x1565b2c\n0x1565b39"]
    BB4["Block 4\n0x1565b3c\n0x1565b4a"]
    BB5["Block 5\n0x1565b4c\n0x1565b57"]
    BB6["Block 6\n0x1565b6a\n0x1565b82"]
    BB7["Block 7\n0x1565b59\n0x1565b5f"]
    BB8["Block 8\n0x1565b61\n0x1565b67"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44d790 | 0x1565b02 | 0 | 2 |
| 1 | 0x1565b04 | 0x1565b12 | 1 | 2 |
| 2 | 0x1565b14 | 0x1565b2a | 1 | 2 |
| 3 | 0x1565b2c | 0x1565b39 | 1 | 1 |
| 4 | 0x1565b3c | 0x1565b4a | 2 | 2 |
| 5 | 0x1565b4c | 0x1565b57 | 1 | 2 |
| 6 | 0x1565b6a | 0x1565b82 | 1 | 0 |
| 7 | 0x1565b59 | 0x1565b5f | 2 | 2 |
| 8 | 0x1565b61 | 0x1565b67 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbVar1` | local | 1 |
| `psVar2` | local | 1 |
| `sVar6` | local | 3 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565af0["thunk_FUN_01565af0"]
    FUN_00674140_caller["FUN_00674140"]
    FUN_00674140_caller --> thunk_FUN_01565af0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00674140` | `—` | `0x674140` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67449d` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565af0` | FUN_01565af0 | thunk_FUN_01565af0 | — | UNCONDITIONAL_JUMP | No | Yes |
