# Function: `FUN_0066f530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66f530` |
| **Signature** | `undefined FUN_0066f530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x66f530\n0x66f56b"]
    BB1["Block 1\n0x66f572\n0x66f572"]
    BB2["Block 2\n0x66f56d\n0x66f570"]
    BB3["Block 3\n0x66f575\n0x66f5b2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66f530 | 0x66f56b | 0 | 2 |
| 1 | 0x66f572 | 0x66f572 | 1 | 1 |
| 2 | 0x66f56d | 0x66f570 | 1 | 1 |
| 3 | 0x66f575 | 0x66f5b2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `fVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4509a0, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066f530["FUN_0066f530"]
    FUN_00674140_caller["FUN_00674140"]
    FUN_00674140_caller --> FUN_0066f530
    FUN_00671cb0_caller["FUN_00671cb0"]
    FUN_00671cb0_caller --> FUN_0066f530
    FUN_004509a0_callee["FUN_004509a0"]
    FUN_0066f530 -->|"call"| FUN_004509a0_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_0066f530 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_0066f530 -->|"call"| FUN_0053cb50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00674140` | `—` | `0x674140` |
| `FUN_00671cb0` | `—` | `0x671cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004509a0` | `—` | `0x4509a0` | `0x66f54d` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x66f598` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x66f5a6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x671d60` | FUN_00671cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671daf` | FUN_00671cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6744c9` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
