# Function: `FUN_0041b7c6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b7c6` |
| **Signature** | `undefined FUN_0041b7c6(void)` |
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
    BB0["Block 0\n0x41b5b0\n0x41b7c6"]
    BB1["Block 1\n0x41b5b7\n0x41b5c2"]
    BB2["Block 2\n0x41b5c4\n0x41b5cd"]
    BB3["Block 3\n0x41b612\n0x41b616"]
    BB4["Block 4\n0x41b5cf\n0x41b5cf"]
    BB5["Block 5\n0x41b5d1\n0x41b5db"]
    BB6["Block 6\n0x41b5dd\n0x41b611"]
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
| 0 | 0x41b5b0 | 0x41b7c6 | 0 | 1 |
| 1 | 0x41b5b7 | 0x41b5c2 | 2 | 2 |
| 2 | 0x41b5c4 | 0x41b5cd | 1 | 2 |
| 3 | 0x41b612 | 0x41b616 | 1 | 0 |
| 4 | 0x41b5cf | 0x41b5cf | 1 | 1 |
| 5 | 0x41b5d1 | 0x41b5db | 2 | 2 |
| 6 | 0x41b5dd | 0x41b611 | 1 | 0 |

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
    FUN_0041b7c6["FUN_0041b7c6"]
    FUN_00409aed_caller["FUN_00409aed"]
    FUN_00409aed_caller --> FUN_0041b7c6
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409aed` | `—` | `0x409aed` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409afd` | FUN_00409aed | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x41b5b0` | FUN_0041b5b0 | FUN_0041b7c6 | — | UNCONDITIONAL_JUMP | No | Yes |
