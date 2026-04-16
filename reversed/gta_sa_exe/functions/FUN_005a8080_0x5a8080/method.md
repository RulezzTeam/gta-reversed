# Function: `FUN_005a8080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a8080` |
| **Signature** | `undefined FUN_005a8080(void)` |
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
    BB0["Block 0\n0x5a8080\n0x5a808f"]
    BB1["Block 1\n0x5a8091\n0x5a809a"]
    BB2["Block 2\n0x5a809c\n0x5a80a2"]
    BB3["Block 3\n0x5a80a4\n0x5a80ad"]
    BB4["Block 4\n0x5a80af\n0x5a80c3"]
    BB5["Block 5\n0x5a80c5\n0x5a80c5"]
    BB6["Block 6\n0x5a80c8\n0x5a80cb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a8080 | 0x5a808f | 0 | 2 |
| 1 | 0x5a8091 | 0x5a809a | 1 | 1 |
| 2 | 0x5a809c | 0x5a80a2 | 2 | 2 |
| 3 | 0x5a80a4 | 0x5a80ad | 1 | 1 |
| 4 | 0x5a80af | 0x5a80c3 | 2 | 2 |
| 5 | 0x5a80c5 | 0x5a80c5 | 1 | 1 |
| 6 | 0x5a80c8 | 0x5a80cb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x5a7ea0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a8080["FUN_005a8080"]
    FUN_00439f60_caller["FUN_00439f60"]
    FUN_00439f60_caller --> FUN_005a8080
    FUN_00439720_caller["FUN_00439720"]
    FUN_00439720_caller --> FUN_005a8080
    FUN_00439236_caller["FUN_00439236"]
    FUN_00439236_caller --> FUN_005a8080
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005a8080 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005a8080 -->|"call"| FUN_0053cf30_callee
    FUN_005a7ea0_callee["FUN_005a7ea0"]
    FUN_005a8080 -->|"call"| FUN_005a7ea0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00439f60` | `—` | `0x439f60` |
| `FUN_00439720` | `—` | `0x439720` |
| `FUN_00439236` | `—` | `0x439236` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5a8092` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5a80a5` | No | No |  |
| `FUN_005a7ea0` | `—` | `0x5a7ea0` | `0x5a80b4` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x471ad0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4392aa` | FUN_00439236 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4392ce` | FUN_00439236 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4392f2` | FUN_00439236 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439316` | FUN_00439236 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439fe4` | FUN_00439f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a008` | FUN_00439f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a02c` | FUN_00439f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439795` | FUN_00439720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4397b9` | FUN_00439720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4397dd` | FUN_00439720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439801` | FUN_00439720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439825` | FUN_00439720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439474` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
