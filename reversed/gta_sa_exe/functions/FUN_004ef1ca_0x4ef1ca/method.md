# Function: `FUN_004ef1ca`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef1ca` |
| **Signature** | `undefined FUN_004ef1ca(void)` |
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
    BB0["Block 0\n0x4ef1ca\n0x4ef1ce"]
    BB1["Block 1\n0x4ef1d0\n0x4ef1d6"]
    BB2["Block 2\n0x4ef1dc\n0x4ef1dd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef1ca | 0x4ef1ce | 0 | 2 |
| 1 | 0x4ef1d0 | 0x4ef1d6 | 1 | 1 |
| 2 | 0x4ef1dc | 0x4ef1dd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ef1ca["FUN_004ef1ca"]
    FUN_0040972c_caller["FUN_0040972c"]
    FUN_0040972c_caller --> FUN_004ef1ca
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004ef1ca -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040972c` | `—` | `0x40972c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ef1d1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409732` | FUN_0040972c | — | UNCONDITIONAL_CALL | Yes | Yes |
