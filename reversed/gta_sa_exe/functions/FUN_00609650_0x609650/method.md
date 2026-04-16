# Function: `FUN_00609650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609650` |
| **Signature** | `undefined FUN_00609650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x609650\n0x609677"]
    BB1["Block 1\n0x609680\n0x609695"]
    BB2["Block 2\n0x609697\n0x6096b3"]
    BB3["Block 3\n0x6096b5\n0x6096d9"]
    BB4["Block 4\n0x6096e0\n0x6096e4"]
    BB5["Block 5\n0x6096e6\n0x6096ed"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609650 | 0x609677 | 0 | 1 |
| 1 | 0x609680 | 0x609695 | 2 | 2 |
| 2 | 0x609697 | 0x6096b3 | 1 | 2 |
| 3 | 0x6096b5 | 0x6096d9 | 1 | 1 |
| 4 | 0x6096e0 | 0x6096e4 | 3 | 2 |
| 5 | 0x6096e6 | 0x6096ed | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_14` | local | 6 |
| `iVar2` | local | 1 |
| `iVar3` | local | 2 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d3a60, 8) |
| call_arg | callee: (ram, 0x4d3aa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00609650["FUN_00609650"]
    FUN_0045ca76_caller["FUN_0045ca76"]
    FUN_0045ca76_caller --> FUN_00609650
    FUN_006098f0_caller["FUN_006098f0"]
    FUN_006098f0_caller --> FUN_00609650
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_00609650 -->|"call"| FUN_004d68b0_callee
    FUN_004d3a60_callee["FUN_004d3a60"]
    FUN_00609650 -->|"call"| FUN_004d3a60_callee
    FUN_004d3aa0_callee["FUN_004d3aa0"]
    FUN_00609650 -->|"call"| FUN_004d3aa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045ca76` | `—` | `0x45ca76` |
| `FUN_006098f0` | `—` | `0x6098f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x609689` | No | No |  |
| `FUN_004d3a60` | `—` | `0x4d3a60` | `0x60969f` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x6096c1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45cc02` | FUN_0045ca76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609a54` | FUN_006098f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
