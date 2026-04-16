# Function: `FUN_00467747`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467747` |
| **Signature** | `undefined FUN_00467747(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x467747\n0x46775b"]
    BB1["Block 1\n0x4682a2\n0x4682b4"]
    BB2["Block 2\n0x467761\n0x467786"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467747 | 0x46775b | 0 | 2 |
| 1 | 0x4682a2 | 0x4682b4 | 1 | 0 |
| 2 | 0x467761 | 0x467786 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_stack_00000044` | local | 1 |
| `uVar1` | local | 2 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464370, 8) |
| call_arg | callee: (ram, 0x4637e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00467747["FUN_00467747"]
    FUN_00464370_callee["FUN_00464370"]
    FUN_00467747 -->|"call"| FUN_00464370_callee
    thunk_FUN_01565d40_callee["thunk_FUN_01565d40"]
    FUN_00467747 -->|"call"| thunk_FUN_01565d40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464370` | `—` | `0x464370` | `0x46774e` | No | No |  |
| `thunk_FUN_01565d40` | `—` | `0x4637e0` | `0x46776f` | No | Yes | FUN_01565d40 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41b53b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
