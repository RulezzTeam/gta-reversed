# Function: `FUN_006236d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6236d0` |
| **Signature** | `undefined FUN_006236d0(void)` |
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
    BB0["Block 0\n0x6236d0\n0x623701"]
    BB1["Block 1\n0x62372a\n0x62372a"]
    BB2["Block 2\n0x623703\n0x623728"]
    BB3["Block 3\n0x62372c\n0x623741"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6236d0 | 0x623701 | 0 | 2 |
| 1 | 0x62372a | 0x62372a | 1 | 1 |
| 2 | 0x623703 | 0x623728 | 1 | 1 |
| 3 | 0x62372c | 0x623741 | 2 | 0 |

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
| call_arg | callee: (ram, 0x6217d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006236d0["FUN_006236d0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006236d0 -->|"call"| FUN_0061a5a0_callee
    FUN_006217d0_callee["FUN_006217d0"]
    FUN_006236d0 -->|"call"| FUN_006217d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6236eb` | No | No |  |
| `FUN_006217d0` | `—` | `0x6217d0` | `0x623723` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d948` | — | — | DATA | No | Yes |
