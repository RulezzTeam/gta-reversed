# Function: `FUN_004ec190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec190` |
| **Signature** | `undefined FUN_004ec190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec190\n0x4ec19e"]
    BB1["Block 1\n0x4ec1a4\n0x4ec1ac"]
    BB2["Block 2\n0x4ec1b2\n0x4ec1dc"]
    BB3["Block 3\n0x4ec1e2\n0x4ec1ec"]
    BB4["Block 4\n0x4ec209\n0x4ec217"]
    BB5["Block 5\n0x4ec1ee\n0x4ec207"]
    BB6["Block 6\n0x4ec21c\n0x4ec25f"]
    BB7["Block 7\n0x4ec264\n0x4ec269"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec190 | 0x4ec19e | 0 | 2 |
| 1 | 0x4ec1a4 | 0x4ec1ac | 1 | 2 |
| 2 | 0x4ec1b2 | 0x4ec1dc | 1 | 2 |
| 3 | 0x4ec1e2 | 0x4ec1ec | 1 | 2 |
| 4 | 0x4ec209 | 0x4ec217 | 1 | 1 |
| 5 | 0x4ec1ee | 0x4ec207 | 1 | 1 |
| 6 | 0x4ec21c | 0x4ec25f | 2 | 1 |
| 7 | 0x4ec264 | 0x4ec269 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 6 |
| `piVar1` | local | 1 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ebfe0, 8) |
| call_arg | callee: (ram, 0x4d9cc0, 8) |
| call_arg | callee: (ram, 0x4d8ed0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ec190["FUN_004ec190"]
    FUN_00507290_caller["FUN_00507290"]
    FUN_00507290_caller --> FUN_004ec190
    FUN_004ebfe0_callee["FUN_004ebfe0"]
    FUN_004ec190 -->|"call"| FUN_004ebfe0_callee
    FUN_004d9cc0_callee["FUN_004d9cc0"]
    FUN_004ec190 -->|"call"| FUN_004d9cc0_callee
    FUN_004d8ed0_callee["FUN_004d8ed0"]
    FUN_004ec190 -->|"call"| FUN_004d8ed0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004ec190 -->|"call"| FUN_004d88a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507290` | `—` | `0x507290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ebfe0` | `—` | `0x4ebfe0` | `0x4ec1a5` | No | No |  |
| `FUN_004d9cc0` | `—` | `0x4d9cc0` | `0x4ec1d2` | No | No |  |
| `FUN_004d8ed0` | `—` | `0x4d8ed0` | `0x4ec202` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4ec217` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507296` | FUN_00507290 | — | UNCONDITIONAL_CALL | Yes | Yes |
