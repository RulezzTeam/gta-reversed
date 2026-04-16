# Function: `FUN_0044da30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44da30` |
| **Signature** | `undefined FUN_0044da30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x44da30\n0x44da38"]
    BB1["Block 1\n0x44da3e\n0x44da4a"]
    BB2["Block 2\n0x44da50\n0x44da58"]
    BB3["Block 3\n0x44da5e\n0x44da6a"]
    BB4["Block 4\n0x44da70\n0x44da93"]
    BB5["Block 5\n0x44da95\n0x44da95"]
    BB6["Block 6\n0x44da97\n0x44daca"]
    BB7["Block 7\n0x44dacc\n0x44dacc"]
    BB8["Block 8\n0x44dace\n0x44daf1"]
    BB9["Block 9\n0x44daf3\n0x44daf3"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44da30 | 0x44da38 | 0 | 2 |
| 1 | 0x44da3e | 0x44da4a | 1 | 2 |
| 2 | 0x44da50 | 0x44da58 | 1 | 2 |
| 3 | 0x44da5e | 0x44da6a | 1 | 2 |
| 4 | 0x44da70 | 0x44da93 | 1 | 2 |
| 5 | 0x44da95 | 0x44da95 | 1 | 1 |
| 6 | 0x44da97 | 0x44daca | 2 | 2 |
| 7 | 0x44dacc | 0x44dacc | 1 | 1 |
| 8 | 0x44dace | 0x44daf1 | 2 | 1 |
| 9 | 0x44daf3 | 0x44daf3 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 5 |
| `bVar4` | local | 5 |
| `iVar1` | local | 1 |
| `iVar3` | local | 2 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float * |
| parameter | param_4 | float * |
| parameter | param_1 | uint |
| parameter | param_3 | short |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044da30["FUN_0044da30"]
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_0044da30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00614720` | `—` | `0x614720` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x614b9b` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
