# Function: `FUN_0046b3d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46b3d0` |
| **Signature** | `undefined FUN_0046b3d0(void)` |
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
    BB0["Block 0\n0x46b3d0\n0x46b3e9"]
    BB1["Block 1\n0x46b3eb\n0x46b3f0"]
    BB2["Block 2\n0x46b3f7\n0x46b3f7"]
    BB3["Block 3\n0x46b3f2\n0x46b3f5"]
    BB4["Block 4\n0x46b3fa\n0x46b446"]
    BB5["Block 5\n0x46b450\n0x46b455"]
    BB6["Block 6\n0x46b448\n0x46b44d"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46b3d0 | 0x46b3e9 | 0 | 2 |
| 1 | 0x46b3eb | 0x46b3f0 | 1 | 2 |
| 2 | 0x46b3f7 | 0x46b3f7 | 1 | 1 |
| 3 | 0x46b3f2 | 0x46b3f5 | 1 | 1 |
| 4 | 0x46b3fa | 0x46b446 | 2 | 2 |
| 5 | 0x46b450 | 0x46b455 | 2 | 0 |
| 6 | 0x46b448 | 0x46b44d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fVar2` | local | 1 |
| `fVar4` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar6` | local | 3 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0046b3d0["FUN_0046b3d0"]
    FUN_0046cf00_caller["FUN_0046cf00"]
    FUN_0046cf00_caller --> FUN_0046b3d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046cf00` | `—` | `0x46cf00` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46d005` | FUN_0046cf00 | — | UNCONDITIONAL_CALL | Yes | Yes |
