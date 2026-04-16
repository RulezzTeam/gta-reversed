# Function: `FUN_005f9b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f9b20` |
| **Signature** | `undefined FUN_005f9b20(void)` |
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
    BB0["Block 0\n0x5f9b20\n0x5f9b46"]
    BB1["Block 1\n0x5f9b48\n0x5f9bb2"]
    BB2["Block 2\n0x5f9bb7\n0x5f9bc9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f9b20 | 0x5f9b46 | 0 | 2 |
| 1 | 0x5f9b48 | 0x5f9bb2 | 1 | 1 |
| 2 | 0x5f9bb7 | 0x5f9bc9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 8 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x660e60, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x660ee0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f9b20["FUN_005f9b20"]
    FUN_005fc200_caller["FUN_005fc200"]
    FUN_005fc200_caller --> FUN_005f9b20
    FUN_00660e60_callee["FUN_00660e60"]
    FUN_005f9b20 -->|"call"| FUN_00660e60_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005f9b20 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005f9b20 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005f9b20 -->|"call"| FUN_0061a3a0_callee
    FUN_00660ee0_callee["FUN_00660ee0"]
    FUN_005f9b20 -->|"call"| FUN_00660ee0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc200` | `—` | `0x5fc200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00660e60` | `—` | `0x660e60` | `0x5f9b58` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5f9b69` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f9b8b` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5f9ba1` | No | No |  |
| `FUN_00660ee0` | `—` | `0x660ee0` | `0x5f9bb2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc387` | FUN_005fc200 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005f9b20 | — | READ | Yes | Yes |
