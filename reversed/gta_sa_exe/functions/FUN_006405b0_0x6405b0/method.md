# Function: `FUN_006405b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6405b0` |
| **Signature** | `undefined FUN_006405b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6405b0\n0x6405cf"]
    BB1["Block 1\n0x6405d1\n0x6405dd"]
    BB2["Block 2\n0x6405e1\n0x6405fb"]
    BB3["Block 3\n0x64061a\n0x64061a"]
    BB4["Block 4\n0x6405fd\n0x640618"]
    BB5["Block 5\n0x64061c\n0x640632"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6405b0 | 0x6405cf | 0 | 2 |
| 1 | 0x6405d1 | 0x6405dd | 1 | 1 |
| 2 | 0x6405e1 | 0x6405fb | 2 | 2 |
| 3 | 0x64061a | 0x64061a | 1 | 1 |
| 4 | 0x6405fd | 0x640618 | 1 | 1 |
| 5 | 0x64061c | 0x640632 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar1` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63a220, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006405b0["FUN_006405b0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006405b0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063a220_callee["FUN_0063a220"]
    FUN_006405b0 -->|"call"| FUN_0063a220_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6405e3` | No | No |  |
| `FUN_0063a220` | `—` | `0x63a220` | `0x64060b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e744` | — | — | DATA | No | Yes |
