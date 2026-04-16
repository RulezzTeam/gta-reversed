# Function: `thunk_FUN_01562000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b950` |
| **Signature** | `undefined thunk_FUN_01562000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01562000` @ `0x1562000` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x41b950\n0x1562013"]
    BB1["Block 1\n0x1562016\n0x1562029"]
    BB2["Block 2\n0x156202c\n0x156202c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b950 | 0x1562013 | 0 | 2 |
| 1 | 0x1562016 | 0x1562029 | 2 | 2 |
| 2 | 0x156202c | 0x156202c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01562000["thunk_FUN_01562000"]
    FUN_00435830_caller["FUN_00435830"]
    FUN_00435830_caller --> thunk_FUN_01562000
    FUN_0042fc40_caller["FUN_0042fc40"]
    FUN_0042fc40_caller --> thunk_FUN_01562000
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00435830` | `—` | `0x435830` |
| `FUN_0042fc40` | `—` | `0x42fc40` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42ff83` | FUN_0042fc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435b14` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435b31` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435baf` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1562000` | FUN_01562000 | thunk_FUN_01562000 | — | UNCONDITIONAL_JUMP | No | Yes |
