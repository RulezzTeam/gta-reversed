# Function: `FUN_004cb736`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cb736` |
| **Signature** | `undefined FUN_004cb736(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb736\n0x4cb73d"]
    BB1["Block 1\n0x4cb7ab\n0x4cb7bc"]
    BB2["Block 2\n0x4cb73f\n0x4cb756"]
    BB3["Block 3\n0x4cb781\n0x4cb7aa"]
    BB4["Block 4\n0x4cb758\n0x4cb780"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cb736 | 0x4cb73d | 0 | 2 |
| 1 | 0x4cb7ab | 0x4cb7bc | 1 | 0 |
| 2 | 0x4cb73f | 0x4cb756 | 1 | 2 |
| 3 | 0x4cb781 | 0x4cb7aa | 1 | 0 |
| 4 | 0x4cb758 | 0x4cb780 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `unaff_SI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cb736["FUN_004cb736"]
    FUN_0040a288_caller["FUN_0040a288"]
    FUN_0040a288_caller --> FUN_004cb736
    None_callee[""]
    FUN_004cb736 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cb736 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a288` | `—` | `0x40a288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb761` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb78b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a29a` | FUN_0040a288 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb4e9ec` | — | FUN_004cb736 | — | READ | Yes | Yes |
