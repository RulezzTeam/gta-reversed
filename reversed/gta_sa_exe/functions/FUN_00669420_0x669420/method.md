# Function: `FUN_00669420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669420` |
| **Signature** | `undefined FUN_00669420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x669420\n0x669429"]
    BB1["Block 1\n0x669448\n0x66944d"]
    BB2["Block 2\n0x66944f\n0x669452"]
    BB3["Block 3\n0x66946c\n0x669477"]
    BB4["Block 4\n0x669479\n0x669479"]
    BB5["Block 5\n0x669454\n0x669457"]
    BB6["Block 6\n0x669497\n0x6694b0"]
    BB7["Block 7\n0x669459\n0x669461"]
    BB8["Block 8\n0x66942b\n0x669445"]
    BB9["Block 9\n0x669466\n0x66946a"]
    BB10["Block 10\n0x66947d\n0x669494"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669420 | 0x669429 | 0 | 2 |
| 1 | 0x669448 | 0x66944d | 1 | 2 |
| 2 | 0x66944f | 0x669452 | 1 | 2 |
| 3 | 0x66946c | 0x669477 | 1 | 2 |
| 4 | 0x669479 | 0x669479 | 1 | 1 |
| 5 | 0x669454 | 0x669457 | 1 | 2 |
| 6 | 0x669497 | 0x6694b0 | 2 | 0 |
| 7 | 0x669459 | 0x669461 | 1 | 2 |
| 8 | 0x66942b | 0x669445 | 2 | 0 |
| 9 | 0x669466 | 0x66946a | 2 | 1 |
| 10 | 0x66947d | 0x669494 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00669420["FUN_00669420"]
    FUN_0066e150_caller["FUN_0066e150"]
    FUN_0066e150_caller --> FUN_00669420
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066e150` | `—` | `0x66e150` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66e202` | FUN_0066e150 | — | UNCONDITIONAL_CALL | Yes | Yes |
