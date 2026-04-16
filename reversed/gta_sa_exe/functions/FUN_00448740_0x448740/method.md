# Function: `FUN_00448740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x448740` |
| **Signature** | `undefined FUN_00448740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x448740\n0x44874d"]
    BB1["Block 1\n0x44874f\n0x44875b"]
    BB2["Block 2\n0x44875d\n0x448789"]
    BB3["Block 3\n0x44878b\n0x448793"]
    BB4["Block 4\n0x448795\n0x4487b0"]
    BB5["Block 5\n0x4487ba\n0x4487c2"]
    BB6["Block 6\n0x4487c4\n0x4487c7"]
    BB7["Block 7\n0x4487b4\n0x4487b7"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x448740 | 0x44874d | 0 | 2 |
| 1 | 0x44874f | 0x44875b | 1 | 2 |
| 2 | 0x44875d | 0x448789 | 1 | 2 |
| 3 | 0x44878b | 0x448793 | 1 | 2 |
| 4 | 0x448795 | 0x4487b0 | 1 | 2 |
| 5 | 0x4487ba | 0x4487c2 | 1 | 2 |
| 6 | 0x4487c4 | 0x4487c7 | 1 | 0 |
| 7 | 0x4487b4 | 0x4487b7 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00448740["FUN_00448740"]
    FUN_00449690_caller["FUN_00449690"]
    FUN_00449690_caller --> FUN_00448740
    FUN_00449a50_caller["FUN_00449a50"]
    FUN_00449a50_caller --> FUN_00448740
    FUN_0044c8c0_caller["FUN_0044c8c0"]
    FUN_0044c8c0_caller --> FUN_00448740
    FUN_01561400_caller["FUN_01561400"]
    FUN_01561400_caller --> FUN_00448740
    FUN_00449900_caller["FUN_00449900"]
    FUN_00449900_caller --> FUN_00448740
    FUN_0156ef90_caller["FUN_0156ef90"]
    FUN_0156ef90_caller --> FUN_00448740
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00449690` | `—` | `0x449690` |
| `FUN_00449a50` | `—` | `0x449a50` |
| `FUN_0044c8c0` | `—` | `0x44c8c0` |
| `FUN_01561400` | `—` | `0x1561400` |
| `FUN_00449900` | `—` | `0x449900` |
| `FUN_0156ef90` | `—` | `0x156ef90` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x449701` | FUN_00449690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44998c` | FUN_00449900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156efc0` | FUN_0156ef90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448943` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449adc` | FUN_00449a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156146f` | FUN_01561400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449cbb` | FUN_0044c8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
