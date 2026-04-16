# Function: `FUN_00583d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583d70` |
| **Signature** | `undefined FUN_00583d70(void)` |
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
    BB0["Block 0\n0x583d70\n0x583d77"]
    BB1["Block 1\n0x583d79\n0x583d90"]
    BB2["Block 2\n0x583d92\n0x583d99"]
    BB3["Block 3\n0x583d9b\n0x583d9e"]
    BB4["Block 4\n0x583da0\n0x583da4"]
    BB5["Block 5\n0x583daa\n0x583daa"]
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
| 0 | 0x583d70 | 0x583d77 | 0 | 2 |
| 1 | 0x583d79 | 0x583d90 | 1 | 2 |
| 2 | 0x583d92 | 0x583d99 | 1 | 2 |
| 3 | 0x583d9b | 0x583d9e | 1 | 2 |
| 4 | 0x583da0 | 0x583da4 | 1 | 1 |
| 5 | 0x583daa | 0x583daa | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00583d70["FUN_00583d70"]
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> FUN_00583d70
    FUN_00444300_caller["FUN_00444300"]
    FUN_00444300_caller --> FUN_00583d70
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00583d70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005773d0` | `—` | `0x5773d0` |
| `FUN_00444300` | `—` | `0x444300` |
| `FUN_0048b590` | `—` | `0x48b590` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5775dd` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bca8` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48dbe1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f7fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444403` | FUN_00444300 | — | UNCONDITIONAL_CALL | Yes | Yes |
