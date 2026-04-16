# Function: `FUN_00676400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x676400` |
| **Signature** | `undefined FUN_00676400(void)` |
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
    BB0["Block 0\n0x676400\n0x67643e"]
    BB1["Block 1\n0x676440\n0x676467"]
    BB2["Block 2\n0x676468\n0x676478"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x676400 | 0x67643e | 0 | 2 |
| 1 | 0x676440 | 0x676467 | 1 | 1 |
| 2 | 0x676468 | 0x676478 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_10` | local | 2 |
| `puStack_8` | local | 4 |
| `puVar3` | local | 1 |
| `puVar4` | local | 3 |
| `pvStack_c` | local | 5 |
| `uStack_14` | local | 4 |
| `uStack_4` | local | 5 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x675300, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000007c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00676400["FUN_00676400"]
    FUN_00675300_callee["FUN_00675300"]
    FUN_00676400 -->|"call"| FUN_00675300_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00676400 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00676400 -->|"call"| FUN_0061a3b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00675300` | `—` | `0x675300` | `0x676421` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x676428` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x676449` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87023c` | — | — | DATA | No | Yes |
