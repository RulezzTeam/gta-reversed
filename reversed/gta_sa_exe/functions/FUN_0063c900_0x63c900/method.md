# Function: `FUN_0063c900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c900` |
| **Signature** | `undefined FUN_0063c900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63c900\n0x63c92a"]
    BB1["Block 1\n0x63c92c\n0x63c930"]
    BB2["Block 2\n0x63c931\n0x63c938"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c900 | 0x63c92a | 0 | 2 |
| 1 | 0x63c92c | 0x63c930 | 1 | 1 |
| 2 | 0x63c931 | 0x63c938 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063c900["FUN_0063c900"]
    FUN_00642e88_caller["FUN_00642e88"]
    FUN_00642e88_caller --> FUN_0063c900
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00642e88` | `—` | `0x642e88` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x642ef8` | FUN_00642e88 | — | UNCONDITIONAL_CALL | Yes | Yes |
