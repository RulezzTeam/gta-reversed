# Function: `thunk_FUN_01562360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46ced0` |
| **Signature** | `undefined thunk_FUN_01562360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01562360` @ `0x1562360` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x46ced0\n0x1562376"]
    BB1["Block 1\n0x1562378\n0x1562383"]
    BB2["Block 2\n0x1562388\n0x156238a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46ced0 | 0x1562376 | 0 | 2 |
| 1 | 0x1562378 | 0x1562383 | 1 | 1 |
| 2 | 0x1562388 | 0x156238a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46aa30, 8) |
| call_arg | callee: (ram, 0x46cd80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01562360["thunk_FUN_01562360"]
    FUN_005965e0_caller["FUN_005965e0"]
    FUN_005965e0_caller --> thunk_FUN_01562360
    thunk_FUN_01569100_callee["thunk_FUN_01569100"]
    thunk_FUN_01562360 -->|"call"| thunk_FUN_01569100_callee
    FUN_0046cd80_callee["FUN_0046cd80"]
    thunk_FUN_01562360 -->|"call"| FUN_0046cd80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005965e0` | `—` | `0x5965e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01569100` | `—` | `0x46aa30` | `0x156236e` | No | Yes | FUN_01569100 |
| `FUN_0046cd80` | `—` | `0x46cd80` | `0x1562383` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x596793` | FUN_005965e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1562360` | FUN_01562360 | thunk_FUN_01562360 | — | UNCONDITIONAL_JUMP | No | Yes |
