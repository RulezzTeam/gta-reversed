# Function: `FUN_005a57b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a57b0` |
| **Signature** | `undefined FUN_005a57b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5a57b0\n0x5a57e3"]
    BB1["Block 1\n0x5a57e5\n0x5a57ed"]
    BB2["Block 2\n0x5a57ef\n0x5a57ef"]
    BB3["Block 3\n0x5a57f1\n0x5a5801"]
    BB4["Block 4\n0x5a5803\n0x5a5815"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a57b0 | 0x5a57e3 | 0 | 2 |
| 1 | 0x5a57e5 | 0x5a57ed | 2 | 2 |
| 2 | 0x5a57ef | 0x5a57ef | 1 | 1 |
| 3 | 0x5a57f1 | 0x5a5801 | 2 | 2 |
| 4 | 0x5a5803 | 0x5a5815 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar3` | local | 3 |
| `puVar4` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a57b0["FUN_005a57b0"]
    FUN_005a5f70_caller["FUN_005a5f70"]
    FUN_005a5f70_caller --> FUN_005a57b0
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_005a57b0 -->|"call"| FUN_007fb2d0_callee
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_005a57b0 -->|"call"| FUN_007fb2d0_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_005a57b0 -->|"call"| FUN_007faec0_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_005a57b0 -->|"call"| FUN_007faec0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a5f70` | `—` | `0x5a5f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x5a57c4` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x5a57d0` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x5a5804` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x5a580a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a5fe0` | FUN_005a5f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
