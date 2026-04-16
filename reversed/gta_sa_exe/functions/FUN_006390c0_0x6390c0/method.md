# Function: `FUN_006390c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6390c0` |
| **Signature** | `undefined FUN_006390c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6390c0\n0x6390e1"]
    BB1["Block 1\n0x6390e6\n0x6390e8"]
    BB2["Block 2\n0x639105\n0x639127"]
    BB3["Block 3\n0x63916f\n0x639181"]
    BB4["Block 4\n0x639129\n0x63916c"]
    BB5["Block 5\n0x6390ea\n0x6390f1"]
    BB6["Block 6\n0x6390f3\n0x639102"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6390c0 | 0x6390e1 | 0 | 1 |
| 1 | 0x6390e6 | 0x6390e8 | 2 | 2 |
| 2 | 0x639105 | 0x639127 | 1 | 2 |
| 3 | 0x63916f | 0x639181 | 1 | 0 |
| 4 | 0x639129 | 0x63916c | 1 | 0 |
| 5 | 0x6390ea | 0x6390f1 | 1 | 2 |
| 6 | 0x6390f3 | 0x639102 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006f, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006390c0["FUN_006390c0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006390c0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_006390c0 -->|"call"| FUN_0061a3b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63910f` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x63912b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e300` | — | — | DATA | No | Yes |
