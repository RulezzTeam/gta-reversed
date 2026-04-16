# Function: `FUN_007fa030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa030` |
| **Signature** | `undefined FUN_007fa030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa030\n0x7fa050"]
    BB1["Block 1\n0x7fa052\n0x7fa058"]
    BB2["Block 2\n0x7fa05a\n0x7fa060"]
    BB3["Block 3\n0x7fa062\n0x7fa080"]
    BB4["Block 4\n0x7fa086\n0x7fa089"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fa030 | 0x7fa050 | 0 | 2 |
| 1 | 0x7fa052 | 0x7fa058 | 1 | 2 |
| 2 | 0x7fa05a | 0x7fa060 | 1 | 2 |
| 3 | 0x7fa062 | 0x7fa080 | 3 | 1 |
| 4 | 0x7fa086 | 0x7fa089 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007fa030["FUN_007fa030"]
    FUN_00814460_caller["FUN_00814460"]
    FUN_00814460_caller --> FUN_007fa030
    FUN_007fb810_caller["FUN_007fb810"]
    FUN_007fb810_caller --> FUN_007fa030
    None_callee[""]
    FUN_007fa030 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00814460` | `—` | `0x814460` |
| `FUN_007fb810` | `—` | `0x7fb810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fa080` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 33 |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x814512` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb8d1` | FUN_007fb810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e53e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e6af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e767` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e8b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e913` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
