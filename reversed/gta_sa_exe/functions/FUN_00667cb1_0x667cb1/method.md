# Function: `FUN_00667cb1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667cb1` |
| **Signature** | `undefined FUN_00667cb1(void)` |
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
    BB0["Block 0\n0x667cb1\n0x667cb8"]
    BB1["Block 1\n0x667cba\n0x667cc5"]
    BB2["Block 2\n0x667cca\n0x667ccb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667cb1 | 0x667cb8 | 0 | 2 |
| 1 | 0x667cba | 0x667cc5 | 1 | 1 |
| 2 | 0x667cca | 0x667ccb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x618280, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00667cb1["FUN_00667cb1"]
    FUN_0040586c_caller["FUN_0040586c"]
    FUN_0040586c_caller --> FUN_00667cb1
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_00667cb1 -->|"call"| FUN_006181a0_callee
    FUN_00618280_callee["FUN_00618280"]
    FUN_00667cb1 -->|"call"| FUN_00618280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040586c` | `—` | `0x40586c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x667cb1` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x667cc5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405871` | FUN_0040586c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6181a0` | FUN_006181a0 | FUN_00667cb1 | — | UNCONDITIONAL_CALL | No | Yes |
