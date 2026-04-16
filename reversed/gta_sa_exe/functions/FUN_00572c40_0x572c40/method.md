# Function: `FUN_00572c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572c40` |
| **Signature** | `undefined FUN_00572c40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x572c40\n0x572c5a"]
    BB1["Block 1\n0x572c60\n0x572c68"]
    BB2["Block 2\n0x572c6a\n0x572c71"]
    BB3["Block 3\n0x572c73\n0x572c7f"]
    BB4["Block 4\n0x572c90\n0x572c9e"]
    BB5["Block 5\n0x572ca0\n0x572ca8"]
    BB6["Block 6\n0x572cb4\n0x572cba"]
    BB7["Block 7\n0x572caa\n0x572cae"]
    BB8["Block 8\n0x572cb0\n0x572cba"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572c40 | 0x572c5a | 0 | 1 |
| 1 | 0x572c60 | 0x572c68 | 2 | 2 |
| 2 | 0x572c6a | 0x572c71 | 1 | 2 |
| 3 | 0x572c73 | 0x572c7f | 1 | 2 |
| 4 | 0x572c90 | 0x572c9e | 2 | 2 |
| 5 | 0x572ca0 | 0x572ca8 | 1 | 2 |
| 6 | 0x572cb4 | 0x572cba | 1 | 0 |
| 7 | 0x572caa | 0x572cae | 2 | 2 |
| 8 | 0x572cb0 | 0x572cba | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_4` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00572c40["FUN_00572c40"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00572c40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46b4dc` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b535` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476627` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ecc0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ed23` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ed64` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4718cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475222` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
