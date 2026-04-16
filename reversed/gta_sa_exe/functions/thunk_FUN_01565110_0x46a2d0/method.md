# Function: `thunk_FUN_01565110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46a2d0` |
| **Signature** | `undefined thunk_FUN_01565110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565110` @ `0x1565110` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x46a2d0\n0x1565115"]
    BB1["Block 1\n0x156511e\n0x1565120"]
    BB2["Block 2\n0x1565117\n0x156511d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46a2d0 | 0x1565115 | 0 | 2 |
| 1 | 0x156511e | 0x1565120 | 1 | 0 |
| 2 | 0x1565117 | 0x156511d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565110["thunk_FUN_01565110"]
    FUN_005a32d0_caller["FUN_005a32d0"]
    FUN_005a32d0_caller --> thunk_FUN_01565110
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> thunk_FUN_01565110
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> thunk_FUN_01565110
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_00737c87` | `—` | `0x737c87` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7386a7` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c701` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c814` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc968` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1e27` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494c81` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494b40` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a37cf` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565110` | FUN_01565110 | thunk_FUN_01565110 | — | UNCONDITIONAL_JUMP | No | Yes |
