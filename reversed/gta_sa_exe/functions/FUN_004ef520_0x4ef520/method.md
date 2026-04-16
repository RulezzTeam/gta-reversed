# Function: `FUN_004ef520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef520` |
| **Signature** | `undefined FUN_004ef520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef520\n0x4ef52b"]
    BB1["Block 1\n0x4ef530\n0x4ef53d"]
    BB2["Block 2\n0x4ef53f\n0x4ef543"]
    BB3["Block 3\n0x4ef545\n0x4ef54a"]
    BB4["Block 4\n0x4ef562\n0x4ef568"]
    BB5["Block 5\n0x4ef54c\n0x4ef54c"]
    BB6["Block 6\n0x4ef54e\n0x4ef554"]
    BB7["Block 7\n0x4ef556\n0x4ef55f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef520 | 0x4ef52b | 0 | 1 |
| 1 | 0x4ef530 | 0x4ef53d | 2 | 2 |
| 2 | 0x4ef53f | 0x4ef543 | 1 | 2 |
| 3 | 0x4ef545 | 0x4ef54a | 1 | 2 |
| 4 | 0x4ef562 | 0x4ef568 | 1 | 0 |
| 5 | 0x4ef54c | 0x4ef54c | 1 | 1 |
| 6 | 0x4ef54e | 0x4ef554 | 3 | 2 |
| 7 | 0x4ef556 | 0x4ef55f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar3` | local | 3 |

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

## Call Graph

```mermaid
flowchart LR
    FUN_004ef520["FUN_004ef520"]
    FUN_004e13a0_caller["FUN_004e13a0"]
    FUN_004e13a0_caller --> FUN_004ef520
    FUN_00503910_caller["FUN_00503910"]
    FUN_00503910_caller --> FUN_004ef520
    FUN_004dd4a0_caller["FUN_004dd4a0"]
    FUN_004dd4a0_caller --> FUN_004ef520
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_004ef520
    FUN_004ebfe0_caller["FUN_004ebfe0"]
    FUN_004ebfe0_caller --> FUN_004ef520
    FUN_004f5700_caller["FUN_004f5700"]
    FUN_004f5700_caller --> FUN_004ef520
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e13a0` | `—` | `0x4e13a0` |
| `FUN_00503910` | `—` | `0x503910` |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` |
| `FUN_004eccf0` | `—` | `0x4eccf0` |
| `FUN_004ebfe0` | `—` | `0x4ebfe0` |
| `FUN_004f5700` | `—` | `0x4f5700` |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ebffe` | FUN_004ebfe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddec6` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de101` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50392e` | FUN_00503910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecfe6` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e14d9` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1545` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e15a3` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1601` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e165c` | FUN_004e13a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e16ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5772` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f586a` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5903` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5998` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5a41` | FUN_004f5700 | — | UNCONDITIONAL_CALL | Yes | Yes |
