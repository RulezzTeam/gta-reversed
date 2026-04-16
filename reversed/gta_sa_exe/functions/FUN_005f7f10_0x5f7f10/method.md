# Function: `FUN_005f7f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7f10` |
| **Signature** | `undefined FUN_005f7f10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7f10\n0x5f7f1c"]
    BB1["Block 1\n0x5f7f1e\n0x5f7f1e"]
    BB2["Block 2\n0x5f7f23\n0x5f7f25"]
    BB3["Block 3\n0x5f7f27\n0x5f7f2f"]
    BB4["Block 4\n0x5f7f31\n0x5f7f37"]
    BB5["Block 5\n0x5f7f3c\n0x5f7f3e"]
    BB6["Block 6\n0x5f7f39\n0x5f7f3b"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7f10 | 0x5f7f1c | 0 | 2 |
| 1 | 0x5f7f1e | 0x5f7f1e | 1 | 1 |
| 2 | 0x5f7f23 | 0x5f7f25 | 2 | 2 |
| 3 | 0x5f7f27 | 0x5f7f2f | 1 | 2 |
| 4 | 0x5f7f31 | 0x5f7f37 | 1 | 2 |
| 5 | 0x5f7f3c | 0x5f7f3e | 2 | 0 |
| 6 | 0x5f7f39 | 0x5f7f3b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `piVar1` | local | 6 |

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
    FUN_005f7f10["FUN_005f7f10"]
    FUN_0067d980_caller["FUN_0067d980"]
    FUN_0067d980_caller --> FUN_005f7f10
    FUN_005e4a00_caller["FUN_005e4a00"]
    FUN_005e4a00_caller --> FUN_005f7f10
    FUN_005f32d0_caller["FUN_005f32d0"]
    FUN_005f32d0_caller --> FUN_005f7f10
    FUN_004bf2b0_caller["FUN_004bf2b0"]
    FUN_004bf2b0_caller --> FUN_005f7f10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067d980` | `—` | `0x67d980` |
| `FUN_005e4a00` | `—` | `0x5e4a00` |
| `FUN_005f32d0` | `—` | `0x5f32d0` |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bf6c0` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3494` | FUN_005f32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67da6c` | FUN_0067d980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4bba` | FUN_005e4a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
