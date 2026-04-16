# Function: `FUN_00671330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x671330` |
| **Signature** | `undefined FUN_00671330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x671330\n0x671362"]
    BB1["Block 1\n0x671393\n0x671393"]
    BB2["Block 2\n0x671364\n0x671391"]
    BB3["Block 3\n0x671395\n0x6713dd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x671330 | 0x671362 | 0 | 2 |
| 1 | 0x671393 | 0x671393 | 1 | 1 |
| 2 | 0x671364 | 0x671391 | 1 | 1 |
| 3 | 0x671395 | 0x6713dd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66ca40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00671330["FUN_00671330"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00671330 -->|"call"| FUN_0061a5a0_callee
    FUN_0066ca40_callee["FUN_0066ca40"]
    FUN_00671330 -->|"call"| FUN_0066ca40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67134c` | No | No |  |
| `FUN_0066ca40` | `—` | `0x66ca40` | `0x67138c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870050` | — | — | DATA | No | Yes |
