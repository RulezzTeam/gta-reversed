# Function: `FUN_0148bc1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148bc1c` |
| **Signature** | `undefined FUN_0148bc1c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x148bc1c\n0x148bc35"]
    BB1["Block 1\n0x148bc37\n0x148bc4a"]
    BB2["Block 2\n0x148bc4c\n0x148bc66"]
    BB3["Block 3\n0x148bc68\n0x148bc68"]
    BB4["Block 4\n0x148bc6f\n0x148bc6f"]
    BB5["Block 5\n0x148bc74\n0x148bc7a"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148bc1c | 0x148bc35 | 0 | 2 |
| 1 | 0x148bc37 | 0x148bc4a | 1 | 2 |
| 2 | 0x148bc4c | 0x148bc66 | 1 | 2 |
| 3 | 0x148bc68 | 0x148bc68 | 1 | 1 |
| 4 | 0x148bc6f | 0x148bc6f | 3 | 1 |
| 5 | 0x148bc74 | 0x148bc7a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `uStack_8` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148bacc, 8) |
| call_arg | callee: (ram, 0x148c4ac, 8) |
| call_arg | callee: (ram, 0x148c8bc, 8) |
| call_arg | callee: (ram, 0x148c88c, 8) |
| call_arg | callee: (ram, 0x148c8ec, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148bc1c["FUN_0148bc1c"]
    FUN_0148bc7c_caller["FUN_0148bc7c"]
    FUN_0148bc7c_caller --> FUN_0148bc1c
    FUN_0148bacc_callee["FUN_0148bacc"]
    FUN_0148bc1c -->|"call"| FUN_0148bacc_callee
    FUN_0148c4ac_callee["FUN_0148c4ac"]
    FUN_0148bc1c -->|"call"| FUN_0148c4ac_callee
    FUN_0148c8bc_callee["FUN_0148c8bc"]
    FUN_0148bc1c -->|"call"| FUN_0148c8bc_callee
    FUN_0148c88c_callee["FUN_0148c88c"]
    FUN_0148bc1c -->|"call"| FUN_0148c88c_callee
    FUN_0148c8ec_callee["FUN_0148c8ec"]
    FUN_0148bc1c -->|"call"| FUN_0148c8ec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148bc7c` | `—` | `0x148bc7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148bacc` | `—` | `0x148bacc` | `0x148bc26` | No | No |  |
| `FUN_0148c4ac` | `—` | `0x148c4ac` | `0x148bc3b` | No | No |  |
| `FUN_0148c8bc` | `—` | `0x148c8bc` | `0x148bc53` | No | No |  |
| `FUN_0148c88c` | `—` | `0x148c88c` | `0x148bc5c` | No | No |  |
| `FUN_0148c8ec` | `—` | `0x148c8ec` | `0x148bc6f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148bc8c` | FUN_0148bc7c | — | UNCONDITIONAL_CALL | Yes | Yes |
