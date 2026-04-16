# Function: `FUN_005a7350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a7350` |
| **Signature** | `undefined FUN_005a7350(void)` |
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
    BB0["Block 0\n0x5a7350\n0x5a7356"]
    BB1["Block 1\n0x5a7357\n0x5a7362"]
    BB2["Block 2\n0x5a7364\n0x5a736d"]
    BB3["Block 3\n0x5a73b3\n0x5a73b7"]
    BB4["Block 4\n0x5a736f\n0x5a736f"]
    BB5["Block 5\n0x5a7371\n0x5a737b"]
    BB6["Block 6\n0x5a737d\n0x5a73b2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a7350 | 0x5a7356 | 0 | 1 |
| 1 | 0x5a7357 | 0x5a7362 | 2 | 2 |
| 2 | 0x5a7364 | 0x5a736d | 1 | 2 |
| 3 | 0x5a73b3 | 0x5a73b7 | 1 | 0 |
| 4 | 0x5a736f | 0x5a736f | 1 | 1 |
| 5 | 0x5a7371 | 0x5a737b | 2 | 2 |
| 6 | 0x5a737d | 0x5a73b2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar4` | local | 4 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `pbVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a7350["FUN_005a7350"]
    FUN_005a75b0_caller["FUN_005a75b0"]
    FUN_005a75b0_caller --> FUN_005a7350
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a75b0` | `—` | `0x5a75b0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a763d` | FUN_005a75b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
