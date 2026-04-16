# Function: `FUN_0049be70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49be70` |
| **Signature** | `undefined FUN_0049be70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x49be70\n0x49be7a"]
    BB1["Block 1\n0x49be7c\n0x49bebb"]
    BB2["Block 2\n0x49bebd\n0x49bec0"]
    BB3["Block 3\n0x49bec2\n0x49bec5"]
    BB4["Block 4\n0x49bec7\n0x49becc"]
    BB5["Block 5\n0x49bed0\n0x49bede"]
    BB6["Block 6\n0x49bee1\n0x49bee4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49be70 | 0x49be7a | 0 | 2 |
| 1 | 0x49be7c | 0x49bebb | 1 | 2 |
| 2 | 0x49bebd | 0x49bec0 | 1 | 2 |
| 3 | 0x49bec2 | 0x49bec5 | 1 | 2 |
| 4 | 0x49bec7 | 0x49becc | 2 | 1 |
| 5 | 0x49bed0 | 0x49bede | 2 | 1 |
| 6 | 0x49bee1 | 0x49bee4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_18` | local | 2 |
| `iVar1` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55d090, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049be70["FUN_0049be70"]
    FUN_0049bf70_caller["FUN_0049bf70"]
    FUN_0049bf70_caller --> FUN_0049be70
    FUN_0156b6f0_caller["FUN_0156b6f0"]
    FUN_0156b6f0_caller --> FUN_0049be70
    FUN_0055d090_callee["FUN_0055d090"]
    FUN_0049be70 -->|"call"| FUN_0055d090_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049bf70` | `—` | `0x49bf70` |
| `FUN_0156b6f0` | `—` | `0x156b6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055d090` | `—` | `0x55d090` | `0x49bed9` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49c029` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c040` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b70f` | FUN_0156b6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b726` | FUN_0156b6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b744` | FUN_0156b6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b75d` | FUN_0156b6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
