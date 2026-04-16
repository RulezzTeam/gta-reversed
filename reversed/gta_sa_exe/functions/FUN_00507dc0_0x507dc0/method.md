# Function: `FUN_00507dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507dc0` |
| **Signature** | `undefined FUN_00507dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x507dc0\n0x507dcc"]
    BB1["Block 1\n0x507dce\n0x507de1"]
    BB2["Block 2\n0x507de6\n0x507de6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507dc0 | 0x507dcc | 0 | 2 |
| 1 | 0x507dce | 0x507de1 | 1 | 1 |
| 2 | 0x507de6 | 0x507de6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dbec0, 8) |
| call_arg | callee: (ram, 0x4eb3c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00507dc0["FUN_00507dc0"]
    FUN_004d7196_caller["FUN_004d7196"]
    FUN_004d7196_caller --> FUN_00507dc0
    FUN_00573680_caller["FUN_00573680"]
    FUN_00573680_caller --> FUN_00507dc0
    FUN_004dbec0_callee["FUN_004dbec0"]
    FUN_00507dc0 -->|"call"| FUN_004dbec0_callee
    FUN_004eb3c0_callee["FUN_004eb3c0"]
    FUN_00507dc0 -->|"call"| FUN_004eb3c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d7196` | `—` | `0x4d7196` |
| `FUN_00573680` | `—` | `0x573680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dbec0` | `—` | `0x4dbec0` | `0x507dc5` | No | No |  |
| `FUN_004eb3c0` | `—` | `0x4eb3c0` | `0x507de1` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d71ae` | FUN_004d7196 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d75c6` | FUN_004d7196 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5737d3` | FUN_00573680 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8ae554` | — | FUN_00507dc0 | — | DATA | Yes | Yes |
