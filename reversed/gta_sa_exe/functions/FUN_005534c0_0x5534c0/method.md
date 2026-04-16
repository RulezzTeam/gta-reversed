# Function: `FUN_005534c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5534c0` |
| **Signature** | `undefined FUN_005534c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5534c0\n0x5534c9"]
    BB1["Block 1\n0x553501\n0x553504"]
    BB2["Block 2\n0x553506\n0x553516"]
    BB3["Block 3\n0x553518\n0x553520"]
    BB4["Block 4\n0x5534cb\n0x5534db"]
    BB5["Block 5\n0x553533\n0x553534"]
    BB6["Block 6\n0x5534dd\n0x5534e2"]
    BB7["Block 7\n0x5534e4\n0x5534eb"]
    BB8["Block 8\n0x5534ed\n0x553500"]
    BB9["Block 9\n0x553521\n0x553534"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5534c0 | 0x5534c9 | 0 | 2 |
| 1 | 0x553501 | 0x553504 | 1 | 2 |
| 2 | 0x553506 | 0x553516 | 1 | 2 |
| 3 | 0x553518 | 0x553520 | 1 | 0 |
| 4 | 0x5534cb | 0x5534db | 1 | 2 |
| 5 | 0x553533 | 0x553534 | 1 | 0 |
| 6 | 0x5534dd | 0x5534e2 | 3 | 2 |
| 7 | 0x5534e4 | 0x5534eb | 1 | 2 |
| 8 | 0x5534ed | 0x553500 | 1 | 0 |
| 9 | 0x553521 | 0x553534 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `in_EAX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x734570, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x734570, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005534c0["FUN_005534c0"]
    FUN_00406b11_caller["FUN_00406b11"]
    FUN_00406b11_caller --> FUN_005534c0
    FUN_00734570_callee["FUN_00734570"]
    FUN_005534c0 -->|"call"| FUN_00734570_callee
    FUN_00734570_callee["FUN_00734570"]
    FUN_005534c0 -->|"call"| FUN_00734570_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406b11` | `—` | `0x406b11` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734570` | `—` | `0x734570` | `0x5534d1` | No | No |  |
| `FUN_00734570` | `—` | `0x734570` | `0x55350c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406b18` | FUN_00406b11 | — | UNCONDITIONAL_CALL | Yes | Yes |
