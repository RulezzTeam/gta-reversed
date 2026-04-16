# Function: `FUN_005f69e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f69e0` |
| **Signature** | `undefined FUN_005f69e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5f69e0\n0x5f69e9"]
    BB1["Block 1\n0x5f69eb\n0x5f69ed"]
    BB2["Block 2\n0x5f69f0\n0x5f69f2"]
    BB3["Block 3\n0x5f6a01\n0x5f6a01"]
    BB4["Block 4\n0x5f6a03\n0x5f6a04"]
    BB5["Block 5\n0x5f69f4\n0x5f69fb"]
    BB6["Block 6\n0x5f69fd\n0x5f69fe"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB2
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f69e0 | 0x5f69e9 | 0 | 2 |
| 1 | 0x5f69eb | 0x5f69ed | 1 | 1 |
| 2 | 0x5f69f0 | 0x5f69f2 | 2 | 2 |
| 3 | 0x5f6a01 | 0x5f6a01 | 1 | 1 |
| 4 | 0x5f6a03 | 0x5f6a04 | 2 | 0 |
| 5 | 0x5f69f4 | 0x5f69fb | 1 | 2 |
| 6 | 0x5f69fd | 0x5f69fe | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f69e0["FUN_005f69e0"]
    FUN_005df100_caller["FUN_005df100"]
    FUN_005df100_caller --> FUN_005f69e0
    FUN_0056a0d8_caller["FUN_0056a0d8"]
    FUN_0056a0d8_caller --> FUN_005f69e0
    FUN_00486300_caller["FUN_00486300"]
    FUN_00486300_caller --> FUN_005f69e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005df100` | `—` | `0x5df100` |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |
| `FUN_00486300` | `—` | `0x486300` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5df12e` | FUN_005df100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a19e` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a23e` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4864a3` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482af8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
