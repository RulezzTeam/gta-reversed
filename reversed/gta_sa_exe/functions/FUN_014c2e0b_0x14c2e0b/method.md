# Function: `FUN_014c2e0b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c2e0b` |
| **Signature** | `undefined FUN_014c2e0b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x14c2e0b\n0x14c2e25"]
    BB1["Block 1\n0x14c2e28\n0x14c2e52"]
    BB2["Block 2\n0x14c2e27\n0x14c2e27"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c2e0b | 0x14c2e25 | 0 | 2 |
| 1 | 0x14c2e28 | 0x14c2e52 | 1 | 0 |
| 2 | 0x14c2e27 | 0x14c2e27 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100060a4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c2e0b["FUN_014c2e0b"]
    FUN_014c1a90_caller["FUN_014c1a90"]
    FUN_014c1a90_caller --> FUN_014c2e0b
    None_callee[""]
    FUN_014c2e0b --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1a90` | `—` | `0x14c1a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100060a4, 4)` | `—` | `(ram, 0x100060a4, 4)` | `0x14c2e18` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1ac4` | FUN_014c1a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
