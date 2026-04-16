# Function: `FUN_00664af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x664af0` |
| **Signature** | `undefined FUN_00664af0(void)` |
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
    BB0["Block 0\n0x664af0\n0x664b22"]
    BB1["Block 1\n0x664b53\n0x664b53"]
    BB2["Block 2\n0x664b24\n0x664b51"]
    BB3["Block 3\n0x664b55\n0x664b9d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x664af0 | 0x664b22 | 0 | 2 |
| 1 | 0x664b53 | 0x664b53 | 1 | 1 |
| 2 | 0x664b24 | 0x664b51 | 1 | 1 |
| 3 | 0x664b55 | 0x664b9d | 2 | 0 |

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
| call_arg | callee: (ram, 0x661dc0, 8) |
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
    FUN_00664af0["FUN_00664af0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00664af0 -->|"call"| FUN_0061a5a0_callee
    FUN_00661dc0_callee["FUN_00661dc0"]
    FUN_00664af0 -->|"call"| FUN_00661dc0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x664b0c` | No | No |  |
| `FUN_00661dc0` | `—` | `0x661dc0` | `0x664b4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fbb8` | — | — | DATA | No | Yes |
