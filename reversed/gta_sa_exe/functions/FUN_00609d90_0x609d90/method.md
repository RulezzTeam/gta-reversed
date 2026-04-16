# Function: `FUN_00609d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609d90` |
| **Signature** | `undefined FUN_00609d90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x609d90\n0x609d9d"]
    BB1["Block 1\n0x609d9f\n0x609da7"]
    BB2["Block 2\n0x609da9\n0x609db0"]
    BB3["Block 3\n0x609db2\n0x609db9"]
    BB4["Block 4\n0x609dbe\n0x609dc0"]
    BB5["Block 5\n0x609dbb\n0x609dbd"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609d90 | 0x609d9d | 0 | 2 |
| 1 | 0x609d9f | 0x609da7 | 1 | 2 |
| 2 | 0x609da9 | 0x609db0 | 1 | 2 |
| 3 | 0x609db2 | 0x609db9 | 1 | 2 |
| 4 | 0x609dbe | 0x609dc0 | 2 | 0 |
| 5 | 0x609dbb | 0x609dbd | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00609d90["FUN_00609d90"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_00609d90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6869cc` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
