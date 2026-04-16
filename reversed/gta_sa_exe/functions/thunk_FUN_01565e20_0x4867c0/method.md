# Function: `thunk_FUN_01565e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4867c0` |
| **Signature** | `undefined thunk_FUN_01565e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565e20` @ `0x1565e20` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4867c0\n0x1565e76"]
    BB1["Block 1\n0x1565e78\n0x1565e7b"]
    BB2["Block 2\n0x1565e80\n0x1565e92"]
    BB3["Block 3\n0x1565e95\n0x1565e96"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4867c0 | 0x1565e76 | 0 | 2 |
| 1 | 0x1565e78 | 0x1565e7b | 1 | 1 |
| 2 | 0x1565e80 | 0x1565e92 | 2 | 2 |
| 3 | 0x1565e95 | 0x1565e96 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar6` | local | 1 |
| `puVar3` | local | 3 |
| `uVar2` | local | 1 |
| `uVar4` | local | 3 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565e20["thunk_FUN_01565e20"]
    FUN_00468d5d_caller["FUN_00468d5d"]
    FUN_00468d5d_caller --> thunk_FUN_01565e20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468d5d` | `—` | `0x468d5d` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468f85` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565e20` | FUN_01565e20 | thunk_FUN_01565e20 | — | UNCONDITIONAL_JUMP | No | Yes |
