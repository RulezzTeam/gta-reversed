# Function: `FUN_004f1a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1a60` |
| **Signature** | `undefined FUN_004f1a60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1a60\n0x4f1a6a"]
    BB1["Block 1\n0x4f1a6c\n0x4f1a75"]
    BB2["Block 2\n0x4f1a77\n0x4f1a7a"]
    BB3["Block 3\n0x4f1a7c\n0x4f1a7f"]
    BB4["Block 4\n0x4f1a81\n0x4f1a84"]
    BB5["Block 5\n0x4f1a8b\n0x4f1a8e"]
    BB6["Block 6\n0x4f1a86\n0x4f1a88"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1a60 | 0x4f1a6a | 0 | 2 |
| 1 | 0x4f1a6c | 0x4f1a75 | 1 | 2 |
| 2 | 0x4f1a77 | 0x4f1a7a | 1 | 2 |
| 3 | 0x4f1a7c | 0x4f1a7f | 1 | 2 |
| 4 | 0x4f1a81 | 0x4f1a84 | 1 | 2 |
| 5 | 0x4f1a8b | 0x4f1a8e | 2 | 0 |
| 6 | 0x4f1a86 | 0x4f1a88 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f1a60["FUN_004f1a60"]
    FUN_004f1290_caller["FUN_004f1290"]
    FUN_004f1290_caller --> FUN_004f1a60
    FUN_004f1680_caller["FUN_004f1680"]
    FUN_004f1680_caller --> FUN_004f1a60
    None_callee[""]
    FUN_004f1a60 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f1290` | `—` | `0x4f1290` |
| `FUN_004f1680` | `—` | `0x4f1680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1a88` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f16b2` | FUN_004f1680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f12de` | FUN_004f1290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f13c0` | FUN_004f1290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f14d0` | FUN_004f1290 | — | UNCONDITIONAL_CALL | Yes | Yes |
