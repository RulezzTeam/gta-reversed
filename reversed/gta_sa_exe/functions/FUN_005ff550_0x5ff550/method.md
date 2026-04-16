# Function: `FUN_005ff550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff550` |
| **Signature** | `undefined FUN_005ff550(void)` |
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
    BB0["Block 0\n0x5ff550\n0x5ff57f"]
    BB1["Block 1\n0x5ff581\n0x5ff58e"]
    BB2["Block 2\n0x5ff590\n0x5ff59f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff550 | 0x5ff57f | 0 | 2 |
| 1 | 0x5ff581 | 0x5ff58e | 1 | 1 |
| 2 | 0x5ff590 | 0x5ff59f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_8` | local | 3 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x4ac450, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ff550["FUN_005ff550"]
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_005ff550 -->|"call"| FUN_004b5620_callee
    FUN_004ac450_callee["FUN_004ac450"]
    FUN_005ff550 -->|"call"| FUN_004ac450_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x5ff569` | No | No |  |
| `FUN_004ac450` | `—` | `0x4ac450` | `0x5ff583` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cc28` | — | — | DATA | No | Yes |
