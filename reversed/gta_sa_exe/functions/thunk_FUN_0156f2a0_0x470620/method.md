# Function: `thunk_FUN_0156f2a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x470620` |
| **Signature** | `undefined thunk_FUN_0156f2a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156f2a0` @ `0x156f2a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x470620\n0x156f2ae"]
    BB1["Block 1\n0x156f2b0\n0x156f2b2"]
    BB2["Block 2\n0x156f2b4\n0x156f2ba"]
    BB3["Block 3\n0x156f2cc\n0x156f2d0"]
    BB4["Block 4\n0x156f2bc\n0x156f2c3"]
    BB5["Block 5\n0x156f2c5\n0x156f2c9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x470620 | 0x156f2ae | 0 | 1 |
| 1 | 0x156f2b0 | 0x156f2b2 | 2 | 2 |
| 2 | 0x156f2b4 | 0x156f2ba | 1 | 2 |
| 3 | 0x156f2cc | 0x156f2d0 | 1 | 0 |
| 4 | 0x156f2bc | 0x156f2c3 | 2 | 2 |
| 5 | 0x156f2c5 | 0x156f2c9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156f2a0["thunk_FUN_0156f2a0"]
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> thunk_FUN_0156f2a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005afd60` | `—` | `0x5afd60` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b00d1` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156f2a0` | FUN_0156f2a0 | thunk_FUN_0156f2a0 | — | UNCONDITIONAL_JUMP | No | Yes |
