# Function: `FUN_005afad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5afad0` |
| **Signature** | `undefined FUN_005afad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5afad0\n0x5afae7"]
    BB1["Block 1\n0x5afaed\n0x5afafd"]
    BB2["Block 2\n0x5afb00\n0x5afb13"]
    BB3["Block 3\n0x5afb19\n0x5afb63"]
    BB4["Block 4\n0x5afb65\n0x5afb72"]
    BB5["Block 5\n0x5afb74\n0x5afb97"]
    BB6["Block 6\n0x5afb9d\n0x5afba5"]
    BB7["Block 7\n0x5afba7\n0x5afbab"]
    BB8["Block 8\n0x5afbb5\n0x5afbbb"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5afad0 | 0x5afae7 | 0 | 2 |
| 1 | 0x5afaed | 0x5afafd | 1 | 1 |
| 2 | 0x5afb00 | 0x5afb13 | 2 | 2 |
| 3 | 0x5afb19 | 0x5afb63 | 1 | 2 |
| 4 | 0x5afb65 | 0x5afb72 | 2 | 2 |
| 5 | 0x5afb74 | 0x5afb97 | 1 | 1 |
| 6 | 0x5afb9d | 0x5afba5 | 2 | 2 |
| 7 | 0x5afba7 | 0x5afbab | 3 | 2 |
| 8 | 0x5afbb5 | 0x5afbbb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_94` | local | 8 |
| `iVar2` | local | 4 |
| `iVar3` | local | 3 |
| `piVar1` | local | 1 |
| `puVar4` | local | 3 |
| `uStack_84` | local | 9 |
| `uStack_88` | local | 9 |
| `uStack_8c` | local | 9 |
| `uStack_90` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c5940, 8) |
| call_arg | callee: (ram, 0x564c70, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005afad0["FUN_005afad0"]
    FUN_005b1720_caller["FUN_005b1720"]
    FUN_005b1720_caller --> FUN_005afad0
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_005afad0 -->|"call"| FUN_004c5940_callee
    FUN_00564c70_callee["FUN_00564c70"]
    FUN_005afad0 -->|"call"| FUN_00564c70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_005afad0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b1720` | `—` | `0x5b1720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5afb09` | No | No |  |
| `FUN_00564c70` | `—` | `0x564c70` | `0x5afb54` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5afb83` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b176a` | FUN_005b1720 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbc3ff8` | — | FUN_005afad0 | — | READ | Yes | Yes |
