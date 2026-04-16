# Function: `FUN_00583d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583d20` |
| **Signature** | `undefined FUN_00583d20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x583d20\n0x583d27"]
    BB1["Block 1\n0x583d29\n0x583d40"]
    BB2["Block 2\n0x583d42\n0x583d49"]
    BB3["Block 3\n0x583d4b\n0x583d4e"]
    BB4["Block 4\n0x583d50\n0x583d64"]
    BB5["Block 5\n0x583d6a\n0x583d6a"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583d20 | 0x583d27 | 0 | 2 |
| 1 | 0x583d29 | 0x583d40 | 1 | 2 |
| 2 | 0x583d42 | 0x583d49 | 1 | 2 |
| 3 | 0x583d4b | 0x583d4e | 1 | 2 |
| 4 | 0x583d50 | 0x583d64 | 1 | 1 |
| 5 | 0x583d6a | 0x583d6a | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00583d20["FUN_00583d20"]
    FUN_00446e50_caller["FUN_00446e50"]
    FUN_00446e50_caller --> FUN_00583d20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446e50` | `—` | `0x446e50` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47d022` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446ea8` | FUN_00446e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446eb5` | FUN_00446e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
