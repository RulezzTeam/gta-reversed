# Function: `FUN_004bc3eb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bc3eb` |
| **Signature** | `undefined FUN_004bc3eb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4bc3eb\n0x4bc3eb"]
    BB1["Block 1\n0x4bc3ed\n0x4bc3ef"]
    BB2["Block 2\n0x4bc3f0\n0x4bc419"]
    BB3["Block 3\n0x4bc41b\n0x4bc41d"]
    BB4["Block 4\n0x4bc41f\n0x4bc422"]
    BB5["Block 5\n0x4bc423\n0x4bc42a"]
    BB6["Block 6\n0x4bc42c\n0x4bc435"]
    BB7["Block 7\n0x4bc41f\n0x4bc422"]
    BB8["Block 8\n0x4bc437\n0x4bc43a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bc3eb | 0x4bc3eb | 0 | 2 |
| 1 | 0x4bc3ed | 0x4bc3ef | 1 | 0 |
| 2 | 0x4bc3f0 | 0x4bc419 | 1 | 2 |
| 3 | 0x4bc41b | 0x4bc41d | 1 | 2 |
| 4 | 0x4bc41f | 0x4bc422 | 1 | 0 |
| 5 | 0x4bc423 | 0x4bc42a | 1 | 2 |
| 6 | 0x4bc42c | 0x4bc435 | 1 | 2 |
| 7 | 0x4bc41f | 0x4bc422 | 1 | 0 |
| 8 | 0x4bc437 | 0x4bc43a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `in_EAX` | local | 1 |
| `in_ZF` | local | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004bc3eb["FUN_004bc3eb"]
    FUN_0040a27c_caller["FUN_0040a27c"]
    FUN_0040a27c_caller --> FUN_004bc3eb
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_004bc3eb -->|"call"| FUN_0073b1c0_callee
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_004bc3eb -->|"call"| FUN_0073b1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a27c` | `—` | `0x40a27c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x4bc423` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x4bc42e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a283` | FUN_0040a27c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4bc3f0` | FUN_004bc3eb | FUN_004bc3eb | — | CONDITIONAL_JUMP | No | Yes |
