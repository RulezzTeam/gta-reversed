# Function: `FUN_004d6150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6150` |
| **Signature** | `undefined FUN_004d6150(void)` |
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
    BB0["Block 0\n0x4d6150\n0x4d6178"]
    BB1["Block 1\n0x4d6180\n0x4d61f5"]
    BB2["Block 2\n0x4d617a\n0x4d617f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6150 | 0x4d6178 | 0 | 2 |
| 1 | 0x4d6180 | 0x4d61f5 | 1 | 0 |
| 2 | 0x4d617a | 0x4d617f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pcStack_10` | local | 2 |
| `puStack_14` | local | 2 |
| `puStack_18` | local | 2 |
| `puStack_1c` | local | 2 |
| `puStack_20` | local | 2 |
| `puStack_24` | local | 2 |
| `puStack_8` | local | 2 |
| `puStack_c` | local | 2 |
| `uStack_28` | local | 2 |
| `uStack_2c` | local | 2 |
| `uStack_30` | local | 2 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74bdd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ccd40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6150["FUN_004d6150"]
    FUN_0053d870_caller["FUN_0053d870"]
    FUN_0053d870_caller --> FUN_004d6150
    FUN_0074bdd0_callee["FUN_0074bdd0"]
    FUN_004d6150 -->|"call"| FUN_0074bdd0_callee
    FUN_007ccd40_callee["FUN_007ccd40"]
    FUN_004d6150 -->|"call"| FUN_007ccd40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d870` | `—` | `0x53d870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074bdd0` | `—` | `0x74bdd0` | `0x4d6169` | No | No |  |
| `FUN_007ccd40` | `—` | `0x7ccd40` | `0x4d61e5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d8a9` | FUN_0053d870 | — | UNCONDITIONAL_CALL | Yes | Yes |
