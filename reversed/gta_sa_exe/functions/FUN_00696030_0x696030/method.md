# Function: `FUN_00696030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x696030` |
| **Signature** | `undefined FUN_00696030(void)` |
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
    BB0["Block 0\n0x696030\n0x696061"]
    BB1["Block 1\n0x69607c\n0x69607c"]
    BB2["Block 2\n0x696063\n0x69607a"]
    BB3["Block 3\n0x69607e\n0x6960a3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x696030 | 0x696061 | 0 | 2 |
| 1 | 0x69607c | 0x69607c | 1 | 1 |
| 2 | 0x696063 | 0x69607a | 1 | 1 |
| 3 | 0x69607e | 0x6960a3 | 2 | 0 |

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
| call_arg | callee: (ram, 0x695600, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00696030["FUN_00696030"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00696030 -->|"call"| FUN_0061a5a0_callee
    FUN_00695600_callee["FUN_00695600"]
    FUN_00696030 -->|"call"| FUN_00695600_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69604b` | No | No |  |
| `FUN_00695600` | `—` | `0x695600` | `0x696075` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870cf4` | — | — | DATA | No | Yes |
