# Function: `FUN_0069bbf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69bbf0` |
| **Signature** | `undefined FUN_0069bbf0(void)` |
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
    BB0["Block 0\n0x69bbf0\n0x69bc23"]
    BB1["Block 1\n0x69bc25\n0x69bc26"]
    BB2["Block 2\n0x69bc2b\n0x69bc40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69bbf0 | 0x69bc23 | 0 | 2 |
| 1 | 0x69bc25 | 0x69bc26 | 1 | 1 |
| 2 | 0x69bc2b | 0x69bc40 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069bbf0["FUN_0069bbf0"]
    FUN_0069d9c0_caller["FUN_0069d9c0"]
    FUN_0069d9c0_caller --> FUN_0069bbf0
    Unwind_00847c50_caller["Unwind@00847c50"]
    Unwind_00847c50_caller --> FUN_0069bbf0
    FUN_0069c3f7_caller["FUN_0069c3f7"]
    FUN_0069c3f7_caller --> FUN_0069bbf0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0069bbf0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069d9c0` | `—` | `0x69d9c0` |
| `Unwind@00847c50` | `—` | `0x847c50` |
| `FUN_0069c3f7` | `—` | `0x69c3f7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x69bc26` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x847c53` | Unwind@00847c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c44e` | FUN_0069c3f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d9c3` | FUN_0069d9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
