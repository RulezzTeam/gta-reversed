# Function: `FUN_00733910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733910` |
| **Signature** | `undefined FUN_00733910(void)` |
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
    BB0["Block 0\n0x733910\n0x73391e"]
    BB1["Block 1\n0x73391e\n0x73391e"]
    BB2["Block 2\n0x733920\n0x73392b"]
    BB3["Block 3\n0x73392d\n0x733932"]
    BB4["Block 4\n0x733934\n0x73393c"]
    BB5["Block 5\n0x73393e\n0x733979"]
    BB6["Block 6\n0x73397c\n0x733980"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x733910 | 0x73391e | 0 | 1 |
| 1 | 0x73391e | 0x73391e | 2 | 2 |
| 2 | 0x733920 | 0x73392b | 1 | 2 |
| 3 | 0x73392d | 0x733932 | 1 | 1 |
| 4 | 0x733934 | 0x73393c | 2 | 2 |
| 5 | 0x73393e | 0x733979 | 1 | 0 |
| 6 | 0x73397c | 0x733980 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00733910["FUN_00733910"]
    FUN_00733d90_caller["FUN_00733d90"]
    FUN_00733d90_caller --> FUN_00733910
    FUN_0073458b_caller["FUN_0073458b"]
    FUN_0073458b_caller --> FUN_00733910
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00733d90` | `—` | `0x733d90` |
| `FUN_0073458b` | `—` | `0x73458b` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x734092` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734141` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734211` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734356` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734482` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73450b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733db5` | FUN_00733d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7345b6` | FUN_0073458b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7345d9` | FUN_0073458b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7345f2` | FUN_0073458b | — | UNCONDITIONAL_CALL | Yes | Yes |
