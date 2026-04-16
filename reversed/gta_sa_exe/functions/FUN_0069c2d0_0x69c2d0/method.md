# Function: `FUN_0069c2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69c2d0` |
| **Signature** | `undefined FUN_0069c2d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x69c2d0\n0x69c303"]
    BB1["Block 1\n0x69c305\n0x69c306"]
    BB2["Block 2\n0x69c30b\n0x69c313"]
    BB3["Block 3\n0x69c315\n0x69c316"]
    BB4["Block 4\n0x69c31b\n0x69c330"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69c2d0 | 0x69c303 | 0 | 2 |
| 1 | 0x69c305 | 0x69c306 | 1 | 1 |
| 2 | 0x69c30b | 0x69c313 | 2 | 2 |
| 3 | 0x69c315 | 0x69c316 | 1 | 1 |
| 4 | 0x69c31b | 0x69c330 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069c2d0["FUN_0069c2d0"]
    FUN_0069db40_caller["FUN_0069db40"]
    FUN_0069db40_caller --> FUN_0069c2d0
    FUN_0069da00_caller["FUN_0069da00"]
    FUN_0069da00_caller --> FUN_0069c2d0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0069c2d0 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0069c2d0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069db40` | `—` | `0x69db40` |
| `FUN_0069da00` | `—` | `0x69da00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x69c306` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x69c316` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69da03` | FUN_0069da00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69db46` | FUN_0069db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
