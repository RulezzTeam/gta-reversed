# Function: `FUN_005c9710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c9710` |
| **Signature** | `undefined FUN_005c9710(void)` |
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
    BB0["Block 0\n0x5c9710\n0x5c973c"]
    BB1["Block 1\n0x5c973e\n0x5c974a"]
    BB2["Block 2\n0x5c9750\n0x5c9767"]
    BB3["Block 3\n0x5c976c\n0x5c976c"]
    BB4["Block 4\n0x5c976c\n0x5c976c"]
    BB5["Block 5\n0x5c976e\n0x5c9788"]
    BB6["Block 6\n0x5c978c\n0x5c978e"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c9710 | 0x5c973c | 0 | 2 |
| 1 | 0x5c973e | 0x5c974a | 1 | 1 |
| 2 | 0x5c9750 | 0x5c9767 | 2 | 1 |
| 3 | 0x5c976c | 0x5c976c | 2 | 2 |
| 4 | 0x5c976c | 0x5c976c | 1 | 1 |
| 5 | 0x5c976e | 0x5c9788 | 1 | 2 |
| 6 | 0x5c978c | 0x5c978e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 4 |
| `puVar2` | local | 4 |
| `puVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c9710["FUN_005c9710"]
    FUN_005cc9d0_caller["FUN_005cc9d0"]
    FUN_005cc9d0_caller --> FUN_005c9710
    None_callee[""]
    FUN_005c9710 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c9710 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cc9d0` | `—` | `0x5cc9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c971e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c975b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ccab5` | FUN_005cc9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
