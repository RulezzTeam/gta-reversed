# Function: `FUN_005ec1f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec1f0` |
| **Signature** | `undefined FUN_005ec1f0(void)` |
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
    BB0["Block 0\n0x5ec1f0\n0x5ec1f8"]
    BB1["Block 1\n0x5ec205\n0x5ec205"]
    BB2["Block 2\n0x5ec1fa\n0x5ec1fb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec1f0 | 0x5ec1f8 | 0 | 2 |
| 1 | 0x5ec205 | 0x5ec205 | 1 | 0 |
| 2 | 0x5ec1fa | 0x5ec1fb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x40a22c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ec1f0["FUN_005ec1f0"]
    Unwind_0083da90_caller["Unwind@0083da90"]
    Unwind_0083da90_caller --> FUN_005ec1f0
    Unwind_0083dc40_caller["Unwind@0083dc40"]
    Unwind_0083dc40_caller --> FUN_005ec1f0
    Unwind_0083da9b_caller["Unwind@0083da9b"]
    Unwind_0083da9b_caller --> FUN_005ec1f0
    Unwind_0083dc4b_caller["Unwind@0083dc4b"]
    Unwind_0083dc4b_caller --> FUN_005ec1f0
    _free_callee["_free"]
    FUN_005ec1f0 -->|"call"| _free_callee
    FUN_0040a22c_callee["FUN_0040a22c"]
    FUN_005ec1f0 -->|"call"| FUN_0040a22c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083da90` | `—` | `0x83da90` |
| `Unwind@0083dc40` | `—` | `0x83dc40` |
| `Unwind@0083da9b` | `—` | `0x83da9b` |
| `Unwind@0083dc4b` | `—` | `0x83dc4b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x5ec1fb` | No | Yes | _free |
| `FUN_0040a22c` | `—` | `0x40a22c` | `0x5ec205` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83da96` | Unwind@0083da90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83daa1` | Unwind@0083da9b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dc46` | Unwind@0083dc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dc51` | Unwind@0083dc4b | — | UNCONDITIONAL_CALL | Yes | Yes |
