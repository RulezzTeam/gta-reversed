# Function: `FUN_004c74d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c74d0` |
| **Signature** | `undefined FUN_004c74d0(void)` |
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
    BB0["Block 0\n0x4c74d0\n0x4c74d5"]
    BB1["Block 1\n0x4c74d5\n0x4c74d5"]
    BB2["Block 2\n0x4c74f2\n0x4c74f6"]
    BB3["Block 3\n0x4c74e0\n0x4c74e5"]
    BB4["Block 4\n0x4c74f9\n0x4c74fe"]
    BB5["Block 5\n0x4c74e7\n0x4c74ec"]
    BB6["Block 6\n0x4c7501\n0x4c7505"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c74d0 | 0x4c74d5 | 0 | 1 |
| 1 | 0x4c74d5 | 0x4c74d5 | 2 | 2 |
| 2 | 0x4c74f2 | 0x4c74f6 | 1 | 0 |
| 3 | 0x4c74e0 | 0x4c74e5 | 1 | 2 |
| 4 | 0x4c74f9 | 0x4c74fe | 1 | 0 |
| 5 | 0x4c74e7 | 0x4c74ec | 1 | 2 |
| 6 | 0x4c7501 | 0x4c7505 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c74d0["FUN_004c74d0"]
    FUN_006df930_caller["FUN_006df930"]
    FUN_006df930_caller --> FUN_004c74d0
    FUN_0156c970_caller["FUN_0156c970"]
    FUN_0156c970_caller --> FUN_004c74d0
    FUN_006e3290_caller["FUN_006e3290"]
    FUN_006e3290_caller --> FUN_004c74d0
    FUN_0156a100_caller["FUN_0156a100"]
    FUN_0156a100_caller --> FUN_004c74d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006df930` | `—` | `0x6df930` |
| `FUN_0156c970` | `—` | `0x156c970` |
| `FUN_006e3290` | `—` | `0x6e3290` |
| `FUN_0156a100` | `—` | `0x156a100` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e32d1` | FUN_006e3290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a11d` | FUN_0156a100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c98a` | FUN_0156c970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df962` | FUN_006df930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4986bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
