# Function: `FUN_004aca70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aca70` |
| **Signature** | `undefined FUN_004aca70(void)` |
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
    BB0["Block 0\n0x4aca70\n0x4acaa3"]
    BB1["Block 1\n0x4acaa5\n0x4acaa6"]
    BB2["Block 2\n0x4acaab\n0x4acac0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aca70 | 0x4acaa3 | 0 | 2 |
| 1 | 0x4acaa5 | 0x4acaa6 | 1 | 1 |
| 2 | 0x4acaab | 0x4acac0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aca70["FUN_004aca70"]
    FUN_004b5980_caller["FUN_004b5980"]
    FUN_004b5980_caller --> FUN_004aca70
    Unwind_0083e948_caller["Unwind@0083e948"]
    Unwind_0083e948_caller --> FUN_004aca70
    FUN_005fee80_caller["FUN_005fee80"]
    FUN_005fee80_caller --> FUN_004aca70
    FUN_005fed80_caller["FUN_005fed80"]
    FUN_005fed80_caller --> FUN_004aca70
    Unwind_0083e974_caller["Unwind@0083e974"]
    Unwind_0083e974_caller --> FUN_004aca70
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_004aca70
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004aca70 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b5980` | `—` | `0x4b5980` |
| `Unwind@0083e948` | `—` | `0x83e948` |
| `FUN_005fee80` | `—` | `0x5fee80` |
| `FUN_005fed80` | `—` | `0x5fed80` |
| `Unwind@0083e974` | `—` | `0x83e974` |
| `FUN_00604500` | `—` | `0x604500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4acaa6` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fee86` | FUN_005fee80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fed86` | FUN_005fed80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e94e` | Unwind@0083e948 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e97a` | Unwind@0083e974 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5984` | FUN_004b5980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604d39` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604e03` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604ef9` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604f66` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
