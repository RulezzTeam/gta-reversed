# Function: `FUN_0148c7ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148c7ec` |
| **Signature** | `undefined FUN_0148c7ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x148c7ec\n0x148c802"]
    BB1["Block 1\n0x148c804\n0x148c807"]
    BB2["Block 2\n0x148c80c\n0x148c813"]
    BB3["Block 3\n0x148c81e\n0x148c82b"]
    BB4["Block 4\n0x148c87f\n0x148c885"]
    BB5["Block 5\n0x148c82d\n0x148c841"]
    BB6["Block 6\n0x148c843\n0x148c847"]
    BB7["Block 7\n0x148c849\n0x148c885"]
    BB8["Block 8\n0x148c882\n0x148c885"]
    BB9["Block 9\n0x148c815\n0x148c87d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148c7ec | 0x148c802 | 0 | 2 |
| 1 | 0x148c804 | 0x148c807 | 1 | 1 |
| 2 | 0x148c80c | 0x148c813 | 2 | 1 |
| 3 | 0x148c81e | 0x148c82b | 2 | 2 |
| 4 | 0x148c87f | 0x148c885 | 1 | 0 |
| 5 | 0x148c82d | 0x148c841 | 1 | 2 |
| 6 | 0x148c843 | 0x148c847 | 1 | 2 |
| 7 | 0x148c849 | 0x148c885 | 1 | 0 |
| 8 | 0x148c882 | 0x148c885 | 1 | 0 |
| 9 | 0x148c815 | 0x148c87d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined2 * |
| parameter | param_2 | short * |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148c7ec["FUN_0148c7ec"]
    FUN_0148c88c_caller["FUN_0148c88c"]
    FUN_0148c88c_caller --> FUN_0148c7ec
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148c88c` | `—` | `0x148c88c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148c89d` | FUN_0148c88c | — | UNCONDITIONAL_CALL | Yes | Yes |
