# Function: `FUN_01140f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140f10` |
| **Signature** | `undefined FUN_01140f10(void)` |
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
    BB0["Block 0\n0x1140f10\n0x1140f2e"]
    BB1["Block 1\n0x1140f4d\n0x1140f67"]
    BB2["Block 2\n0x1140f30\n0x1140f4b"]
    BB3["Block 3\n0x1140f6c\n0x1140f70"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1140f10 | 0x1140f2e | 0 | 2 |
| 1 | 0x1140f4d | 0x1140f67 | 1 | 1 |
| 2 | 0x1140f30 | 0x1140f4b | 1 | 1 |
| 3 | 0x1140f6c | 0x1140f70 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `puVar4` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x1140fa0, 8) |
| call_arg | callee: (ram, 0x1141150, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x1140fe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01140f10["FUN_01140f10"]
    FUN_01140b60_caller["FUN_01140b60"]
    FUN_01140b60_caller --> FUN_01140f10
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_01140f10 -->|"call"| FUN_01137cd0_callee
    FUN_01140fa0_callee["FUN_01140fa0"]
    FUN_01140f10 -->|"call"| FUN_01140fa0_callee
    FUN_01141150_callee["FUN_01141150"]
    FUN_01140f10 -->|"call"| FUN_01141150_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_01140f10 -->|"call"| FUN_01021950_callee
    FUN_01140fe0_callee["FUN_01140fe0"]
    FUN_01140f10 -->|"call"| FUN_01140fe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01140b60` | `—` | `0x1140b60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x1140f1d` | No | No |  |
| `FUN_01140fa0` | `—` | `0x1140fa0` | `0x1140f27` | No | No |  |
| `FUN_01141150` | `—` | `0x1141150` | `0x1140f40` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x1140f58` | No | No |  |
| `FUN_01140fe0` | `—` | `0x1140fe0` | `0x1140f67` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1140d92` | FUN_01140b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140eb4` | FUN_01140b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
