# Function: `FUN_0041b710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b710` |
| **Signature** | `undefined FUN_0041b710(void)` |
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
    BB0["Block 0\n0x41b710\n0x41b716"]
    BB1["Block 1\n0x41b717\n0x41b722"]
    BB2["Block 2\n0x41b724\n0x41b72d"]
    BB3["Block 3\n0x41b773\n0x41b777"]
    BB4["Block 4\n0x41b72f\n0x41b72f"]
    BB5["Block 5\n0x41b731\n0x41b73b"]
    BB6["Block 6\n0x41b73d\n0x41b772"]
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
| 0 | 0x41b710 | 0x41b716 | 0 | 1 |
| 1 | 0x41b717 | 0x41b722 | 2 | 2 |
| 2 | 0x41b724 | 0x41b72d | 1 | 2 |
| 3 | 0x41b773 | 0x41b777 | 1 | 0 |
| 4 | 0x41b72f | 0x41b72f | 1 | 1 |
| 5 | 0x41b731 | 0x41b73b | 2 | 2 |
| 6 | 0x41b73d | 0x41b772 | 1 | 0 |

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
    FUN_0041b710["FUN_0041b710"]
    FUN_0041b860_caller["FUN_0041b860"]
    FUN_0041b860_caller --> FUN_0041b710
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041b860` | `—` | `0x41b860` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41b866` | FUN_0041b860 | — | UNCONDITIONAL_CALL | Yes | Yes |
