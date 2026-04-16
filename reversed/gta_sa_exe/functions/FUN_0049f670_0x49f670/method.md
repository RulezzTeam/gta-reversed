# Function: `FUN_0049f670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49f670` |
| **Signature** | `undefined FUN_0049f670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x49f670\n0x49f67a"]
    BB1["Block 1\n0x49f681\n0x49f681"]
    BB2["Block 2\n0x49f67c\n0x49f67f"]
    BB3["Block 3\n0x49f686\n0x49f6bc"]
    BB4["Block 4\n0x49f6be\n0x49f739"]
    BB5["Block 5\n0x49f73a\n0x49f73e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49f670 | 0x49f67a | 0 | 2 |
| 1 | 0x49f681 | 0x49f681 | 1 | 1 |
| 2 | 0x49f67c | 0x49f67f | 1 | 1 |
| 3 | 0x49f686 | 0x49f6bc | 2 | 2 |
| 4 | 0x49f6be | 0x49f739 | 1 | 1 |
| 5 | 0x49f73a | 0x49f73e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049f670["FUN_0049f670"]
    FUN_0061d400_caller["FUN_0061d400"]
    FUN_0061d400_caller --> FUN_0049f670
    FUN_0061d0b0_caller["FUN_0061d0b0"]
    FUN_0061d0b0_caller --> FUN_0049f670
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_0049f670 -->|"call"| FUN_004ab290_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_0049f670 -->|"call"| FUN_004aa440_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_0049f670 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061d400` | `—` | `0x61d400` |
| `FUN_0061d0b0` | `—` | `0x61d0b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x49f6e3` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x49f70c` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x49f734` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61d3df` | FUN_0061d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d5df` | FUN_0061d400 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_0049f670 | — | READ | Yes | Yes |
