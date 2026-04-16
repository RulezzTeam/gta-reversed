# Function: `FUN_004c62f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c62f0` |
| **Signature** | `undefined FUN_004c62f0(void)` |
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
    BB0["Block 0\n0x4c62f0\n0x4c6321"]
    BB1["Block 1\n0x4c6323\n0x4c6330"]
    BB2["Block 2\n0x4c6333\n0x4c6349"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c62f0 | 0x4c6321 | 0 | 2 |
| 1 | 0x4c6323 | 0x4c6330 | 1 | 1 |
| 2 | 0x4c6333 | 0x4c6349 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x40f700, 8) |
| call_arg | callee: (ram, 0x40fc40, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c62f0["FUN_004c62f0"]
    FUN_004c6350_caller["FUN_004c6350"]
    FUN_004c6350_caller --> FUN_004c62f0
    FUN_0040f700_callee["FUN_0040f700"]
    FUN_004c62f0 -->|"call"| FUN_0040f700_callee
    thunk_FUN_01570190_callee["thunk_FUN_01570190"]
    FUN_004c62f0 -->|"call"| thunk_FUN_01570190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c6350` | `—` | `0x4c6350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040f700` | `—` | `0x40f700` | `0x4c6325` | No | No |  |
| `thunk_FUN_01570190` | `—` | `0x40fc40` | `0x4c632b` | No | Yes | FUN_01570190 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c6353` | FUN_004c6350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c67d1` | FUN_004c67d0 | — | DATA | No | Yes |
| `0x4c6390` | FUN_004c6390 | — | DATA | No | Yes |
