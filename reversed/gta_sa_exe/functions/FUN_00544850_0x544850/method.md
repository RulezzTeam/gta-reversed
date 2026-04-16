# Function: `FUN_00544850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x544850` |
| **Signature** | `undefined FUN_00544850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x544850\n0x54485e"]
    BB1["Block 1\n0x544860\n0x544867"]
    BB2["Block 2\n0x544869\n0x544871"]
    BB3["Block 3\n0x544873\n0x54487b"]
    BB4["Block 4\n0x54487d\n0x544885"]
    BB5["Block 5\n0x544887\n0x544887"]
    BB6["Block 6\n0x54488c\n0x5448a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x544850 | 0x54485e | 0 | 2 |
| 1 | 0x544860 | 0x544867 | 1 | 2 |
| 2 | 0x544869 | 0x544871 | 1 | 2 |
| 3 | 0x544873 | 0x54487b | 1 | 2 |
| 4 | 0x54487d | 0x544885 | 1 | 2 |
| 5 | 0x544887 | 0x544887 | 3 | 1 |
| 6 | 0x54488c | 0x5448a0 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uStack_4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5447b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00544850["FUN_00544850"]
    FUN_00605550_caller["FUN_00605550"]
    FUN_00605550_caller --> FUN_00544850
    FUN_00609620_caller["FUN_00609620"]
    FUN_00609620_caller --> FUN_00544850
    FUN_005447b0_callee["FUN_005447b0"]
    FUN_00544850 -->|"call"| FUN_005447b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00605550` | `—` | `0x605550` |
| `FUN_00609620` | `—` | `0x609620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005447b0` | `—` | `0x5447b0` | `0x544893` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60556e` | FUN_00605550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60962b` | FUN_00609620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f867` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
