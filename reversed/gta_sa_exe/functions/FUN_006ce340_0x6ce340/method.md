# Function: `FUN_006ce340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ce340` |
| **Signature** | `undefined FUN_006ce340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6ce340\n0x6ce34b"]
    BB1["Block 1\n0x6ce34d\n0x6ce351"]
    BB2["Block 2\n0x6ce356\n0x6ce35e"]
    BB3["Block 3\n0x6ce360\n0x6ce366"]
    BB4["Block 4\n0x6ce36b\n0x6ce36c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ce340 | 0x6ce34b | 0 | 2 |
| 1 | 0x6ce34d | 0x6ce351 | 1 | 1 |
| 2 | 0x6ce356 | 0x6ce35e | 2 | 2 |
| 3 | 0x6ce360 | 0x6ce366 | 1 | 1 |
| 4 | 0x6ce36b | 0x6ce36c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b1350, 8) |
| call_arg | callee: (ram, 0x6b1600, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ce340["FUN_006ce340"]
    FUN_006b1350_callee["FUN_006b1350"]
    FUN_006ce340 -->|"call"| FUN_006b1350_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_006ce340 -->|"call"| FUN_006b1600_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006b1350` | `—` | `0x6b1350` | `0x6ce351` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x6ce366` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871bb4` | — | — | DATA | No | Yes |
