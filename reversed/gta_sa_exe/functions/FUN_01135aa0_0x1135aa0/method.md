# Function: `FUN_01135aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1135aa0` |
| **Signature** | `undefined FUN_01135aa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1135aa0\n0x1135ab6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1135aa0 | 0x1135ab6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| call_arg | callee: (ram, 0x1135ac0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01135aa0["FUN_01135aa0"]
    FUN_01015f40_caller["FUN_01015f40"]
    FUN_01015f40_caller --> FUN_01135aa0
    FUN_01016210_caller["FUN_01016210"]
    FUN_01016210_caller --> FUN_01135aa0
    FUN_01135ac0_callee["FUN_01135ac0"]
    FUN_01135aa0 -->|"call"| FUN_01135ac0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01015f40` | `—` | `0x1015f40` |
| `FUN_01016210` | `—` | `0x1016210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01135ac0` | `—` | `0x1135ac0` | `0x1135aad` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x101612e` | FUN_01015f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1016329` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
