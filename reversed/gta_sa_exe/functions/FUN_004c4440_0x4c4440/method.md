# Function: `FUN_004c4440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4440` |
| **Signature** | `undefined FUN_004c4440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4440\n0x4c4448"]
    BB1["Block 1\n0x4c444a\n0x4c4458"]
    BB2["Block 2\n0x4c445e\n0x4c445e"]
    BB3["Block 3\n0x4c445a\n0x4c445c"]
    BB4["Block 4\n0x4c4460\n0x4c4494"]
    BB5["Block 5\n0x4c4496\n0x4c44a3"]
    BB6["Block 6\n0x4c44a6\n0x4c44a7"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4440 | 0x4c4448 | 0 | 2 |
| 1 | 0x4c444a | 0x4c4458 | 1 | 2 |
| 2 | 0x4c445e | 0x4c445e | 1 | 1 |
| 3 | 0x4c445a | 0x4c445c | 1 | 1 |
| 4 | 0x4c4460 | 0x4c4494 | 2 | 2 |
| 5 | 0x4c4496 | 0x4c44a3 | 1 | 1 |
| 6 | 0x4c44a6 | 0x4c44a7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 3 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x749dc0, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4b90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4440["FUN_004c4440"]
    FUN_004c49d0_caller["FUN_004c49d0"]
    FUN_004c49d0_caller --> FUN_004c4440
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_004c4440 -->|"call"| FUN_00749dc0_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_004c4440 -->|"call"| FUN_007f05a0_callee
    FUN_004c4b90_callee["FUN_004c4b90"]
    FUN_004c4440 -->|"call"| FUN_004c4b90_callee
    None_callee[""]
    FUN_004c4440 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c4440 --->|"indirect"| None_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_004c4440 -->|"call"| FUN_004d3fd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c49d0` | `—` | `0x4c49d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x4c446d` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x4c4473` | No | No |  |
| `FUN_004c4b90` | `—` | `0x4c4b90` | `0x4c4484` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c448d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c449a` | Yes | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x4c449e` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c49f8` | FUN_004c49d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85bc10` | — | — | DATA | No | Yes |
| `0x85bc90` | — | — | DATA | No | Yes |
| `0x85bcd0` | — | — | DATA | No | Yes |
| `0x85bd10` | — | — | DATA | No | Yes |
