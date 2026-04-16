# Function: `FUN_00661030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x661030` |
| **Signature** | `undefined FUN_00661030(void)` |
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
    BB0["Block 0\n0x661030\n0x661063"]
    BB1["Block 1\n0x661065\n0x661066"]
    BB2["Block 2\n0x66106b\n0x661070"]
    BB3["Block 3\n0x661072\n0x661079"]
    BB4["Block 4\n0x66107e\n0x66109c"]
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
| 0 | 0x661030 | 0x661063 | 0 | 2 |
| 1 | 0x661065 | 0x661066 | 1 | 1 |
| 2 | 0x66106b | 0x661070 | 2 | 2 |
| 3 | 0x661072 | 0x661079 | 1 | 1 |
| 4 | 0x66107e | 0x66109c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00661030["FUN_00661030"]
    FUN_006648a0_caller["FUN_006648a0"]
    FUN_006648a0_caller --> FUN_00661030
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00661030 -->|"call"| FUN_00571a00_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_00661030 -->|"call"| FUN_004cebc0_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00661030 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006648a0` | `—` | `0x6648a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x661066` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x661079` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x661088` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6648a3` | FUN_006648a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
