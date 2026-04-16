# Function: `FUN_00634250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634250` |
| **Signature** | `undefined FUN_00634250(void)` |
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
    BB0["Block 0\n0x634250\n0x634282"]
    BB1["Block 1\n0x6342be\n0x6342be"]
    BB2["Block 2\n0x634284\n0x6342bc"]
    BB3["Block 3\n0x6342c0\n0x6342c5"]
    BB4["Block 4\n0x6342c7\n0x6342dc"]
    BB5["Block 5\n0x6342df\n0x6342ef"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634250 | 0x634282 | 0 | 2 |
| 1 | 0x6342be | 0x6342be | 1 | 1 |
| 2 | 0x634284 | 0x6342bc | 1 | 1 |
| 3 | 0x6342c0 | 0x6342c5 | 2 | 2 |
| 4 | 0x6342c7 | 0x6342dc | 1 | 1 |
| 5 | 0x6342df | 0x6342ef | 2 | 0 |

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
| call_arg | callee: (ram, 0x634150, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00634250["FUN_00634250"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00634250 -->|"call"| FUN_0061a5a0_callee
    FUN_00634150_callee["FUN_00634150"]
    FUN_00634250 -->|"call"| FUN_00634150_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63426c` | No | No |  |
| `FUN_00634150` | `—` | `0x634150` | `0x6342b7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e3a8` | — | — | DATA | No | Yes |
