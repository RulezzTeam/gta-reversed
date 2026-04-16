# Function: `FUN_005522e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5522e0` |
| **Signature** | `undefined FUN_005522e0(void)` |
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
    BB0["Block 0\n0x5522e0\n0x5522e6"]
    BB1["Block 1\n0x5522e7\n0x5522f2"]
    BB2["Block 2\n0x5522f4\n0x5522fd"]
    BB3["Block 3\n0x552343\n0x552347"]
    BB4["Block 4\n0x5522ff\n0x5522ff"]
    BB5["Block 5\n0x552301\n0x55230b"]
    BB6["Block 6\n0x55230d\n0x552342"]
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
| 0 | 0x5522e0 | 0x5522e6 | 0 | 1 |
| 1 | 0x5522e7 | 0x5522f2 | 2 | 2 |
| 2 | 0x5522f4 | 0x5522fd | 1 | 2 |
| 3 | 0x552343 | 0x552347 | 1 | 0 |
| 4 | 0x5522ff | 0x5522ff | 1 | 1 |
| 5 | 0x552301 | 0x55230b | 2 | 2 |
| 6 | 0x55230d | 0x552342 | 1 | 0 |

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
    FUN_005522e0["FUN_005522e0"]
    FUN_005523c0_caller["FUN_005523c0"]
    FUN_005523c0_caller --> FUN_005522e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005523c0` | `—` | `0x5523c0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5523c6` | FUN_005523c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
