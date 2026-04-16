# Function: `FUN_004639e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4639e0` |
| **Signature** | `undefined FUN_004639e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4639e0\n0x463a15"]
    BB1["Block 1\n0x463a20\n0x463a55"]
    BB2["Block 2\n0x463a57\n0x463a5e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4639e0 | 0x463a15 | 0 | 1 |
| 1 | 0x463a20 | 0x463a55 | 2 | 2 |
| 2 | 0x463a57 | 0x463a5e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000048, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000064, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004639e0["FUN_004639e0"]
    FUN_00468d5d_caller["FUN_00468d5d"]
    FUN_00468d5d_caller --> FUN_004639e0
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_004639e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468d5d` | `—` | `0x468d5d` |
| `FUN_00468560` | `—` | `0x468560` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468df4` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4689f0` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
