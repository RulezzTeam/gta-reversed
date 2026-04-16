# Function: `FUN_0055c415`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55c415` |
| **Signature** | `undefined FUN_0055c415(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x55c415\n0x55c41d"]
    BB1["Block 1\n0x55c428\n0x55c428"]
    BB2["Block 2\n0x55c41f\n0x55c426"]
    BB3["Block 3\n0x55c42f\n0x55c438"]
    BB4["Block 4\n0x55c43a\n0x55c43c"]
    BB5["Block 5\n0x55c440\n0x55c444"]
    BB6["Block 6\n0x55c453\n0x55c463"]
    BB7["Block 7\n0x55c446\n0x55c44e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55c415 | 0x55c41d | 0 | 2 |
| 1 | 0x55c428 | 0x55c428 | 1 | 1 |
| 2 | 0x55c41f | 0x55c426 | 1 | 1 |
| 3 | 0x55c42f | 0x55c438 | 2 | 2 |
| 4 | 0x55c43a | 0x55c43c | 1 | 1 |
| 5 | 0x55c440 | 0x55c444 | 2 | 2 |
| 6 | 0x55c453 | 0x55c463 | 1 | 0 |
| 7 | 0x55c446 | 0x55c44e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
| `in_CX` | local | 1 |
| `param_2` | param | 1 |
| `sVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x1000006a, 4) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055c415["FUN_0055c415"]
    FUN_00408235_caller["FUN_00408235"]
    FUN_00408235_caller --> FUN_0055c415
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055c415 -->|"call"| FUN_00559760_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055c415 -->|"call"| FUN_00821b40_callee
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055c415 -->|"call"| FUN_00559760_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00408235` | `—` | `0x408235` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00559760` | `—` | `0x559760` | `0x55c44e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55c453` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55c463` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40823a` | FUN_00408235 | — | UNCONDITIONAL_CALL | Yes | Yes |
