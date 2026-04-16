# Function: `FUN_00623290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x623290` |
| **Signature** | `undefined FUN_00623290(void)` |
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
    BB0["Block 0\n0x623290\n0x6232c1"]
    BB1["Block 1\n0x6232dc\n0x6232dc"]
    BB2["Block 2\n0x6232c3\n0x6232da"]
    BB3["Block 3\n0x6232de\n0x6232ff"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x623290 | 0x6232c1 | 0 | 2 |
| 1 | 0x6232dc | 0x6232dc | 1 | 1 |
| 2 | 0x6232c3 | 0x6232da | 1 | 1 |
| 3 | 0x6232de | 0x6232ff | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x620780, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00623290["FUN_00623290"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00623290 -->|"call"| FUN_0061a5a0_callee
    FUN_00620780_callee["FUN_00620780"]
    FUN_00623290 -->|"call"| FUN_00620780_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6232ab` | No | No |  |
| `FUN_00620780` | `—` | `0x620780` | `0x6232d5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d848` | — | — | DATA | No | Yes |
