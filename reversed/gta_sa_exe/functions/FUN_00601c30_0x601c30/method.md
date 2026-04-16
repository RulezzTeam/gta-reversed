# Function: `FUN_00601c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601c30` |
| **Signature** | `undefined FUN_00601c30(void)` |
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
    BB0["Block 0\n0x601c30\n0x601c6b"]
    BB1["Block 1\n0x601c6d\n0x601c6f"]
    BB2["Block 2\n0x601c78\n0x601c7f"]
    BB3["Block 3\n0x601c71\n0x601c75"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601c30 | 0x601c6b | 0 | 2 |
| 1 | 0x601c6d | 0x601c6f | 1 | 2 |
| 2 | 0x601c78 | 0x601c7f | 2 | 0 |
| 3 | 0x601c71 | 0x601c75 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x608970, 8) |
| call_arg | callee: (ram, 0x608970, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00601c30["FUN_00601c30"]
    FUN_004abae9_caller["FUN_004abae9"]
    FUN_004abae9_caller --> FUN_00601c30
    FUN_00608970_callee["FUN_00608970"]
    FUN_00601c30 -->|"call"| FUN_00608970_callee
    FUN_00608970_callee["FUN_00608970"]
    FUN_00601c30 -->|"call"| FUN_00608970_callee
    FUN_00608830_callee["FUN_00608830"]
    FUN_00601c30 -->|"call"| FUN_00608830_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004abae9` | `—` | `0x4abae9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00608970` | `—` | `0x608970` | `0x601c3e` | No | No |  |
| `FUN_00608970` | `—` | `0x608970` | `0x601c4f` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x601c61` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4abaec` | FUN_004abae9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acb7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
