# Function: `FUN_01138ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1138ca0` |
| **Signature** | `undefined FUN_01138ca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1138ca0\n0x1138caa"]
    BB1["Block 1\n0x1138cac\n0x1138cb3"]
    BB2["Block 2\n0x1138cbc\n0x1138cbf"]
    BB3["Block 3\n0x1138cb5\n0x1138cbf"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1138ca0 | 0x1138caa | 0 | 2 |
| 1 | 0x1138cac | 0x1138cb3 | 1 | 2 |
| 2 | 0x1138cbc | 0x1138cbf | 1 | 0 |
| 3 | 0x1138cb5 | 0x1138cbf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1138cc0, 8) |
| call_arg | callee: (ram, 0x1138d90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01138ca0["FUN_01138ca0"]
    FUN_0113e780_caller["FUN_0113e780"]
    FUN_0113e780_caller --> FUN_01138ca0
    FUN_01138cc0_callee["FUN_01138cc0"]
    FUN_01138ca0 -->|"call"| FUN_01138cc0_callee
    FUN_01138d90_callee["FUN_01138d90"]
    FUN_01138ca0 -->|"call"| FUN_01138d90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113e780` | `—` | `0x113e780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01138cc0` | `—` | `0x1138cc0` | `0x1138ca3` | No | No |  |
| `FUN_01138d90` | `—` | `0x1138d90` | `0x1138cac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113ebc5` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
