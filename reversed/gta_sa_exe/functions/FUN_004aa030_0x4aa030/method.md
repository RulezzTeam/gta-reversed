# Function: `FUN_004aa030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa030` |
| **Signature** | `undefined FUN_004aa030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa030\n0x4aa06d"]
    BB1["Block 1\n0x4aa074\n0x4aa07c"]
    BB2["Block 2\n0x4aa080\n0x4aa0ae"]
    BB3["Block 3\n0x4aa0c2\n0x4aa0ca"]
    BB4["Block 4\n0x4aa0b0\n0x4aa0b5"]
    BB5["Block 5\n0x4aa0b7\n0x4aa0bf"]
    BB6["Block 6\n0x4aa06f\n0x4aa071"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa030 | 0x4aa06d | 0 | 2 |
| 1 | 0x4aa074 | 0x4aa07c | 1 | 1 |
| 2 | 0x4aa080 | 0x4aa0ae | 2 | 2 |
| 3 | 0x4aa0c2 | 0x4aa0ca | 1 | 0 |
| 4 | 0x4aa0b0 | 0x4aa0b5 | 1 | 2 |
| 5 | 0x4aa0b7 | 0x4aa0bf | 1 | 0 |
| 6 | 0x4aa06f | 0x4aa071 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 1 |
| `fVar4` | local | 3 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa030["FUN_004aa030"]
    FUN_004aaf30_caller["FUN_004aaf30"]
    FUN_004aaf30_caller --> FUN_004aa030
    FUN_004a9500_caller["FUN_004a9500"]
    FUN_004a9500_caller --> FUN_004aa030
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004aaf30` | `—` | `0x4aaf30` |
| `FUN_004a9500` | `—` | `0x4a9500` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a95a3` | FUN_004a9500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aaf5a` | FUN_004aaf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
