# Function: `FUN_00538690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538690` |
| **Signature** | `undefined FUN_00538690(void)` |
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
    BB0["Block 0\n0x538690\n0x5386eb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538690 | 0x5386eb | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x538090, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00538690["FUN_00538690"]
    FUN_005b8700_caller["FUN_005b8700"]
    FUN_005b8700_caller --> FUN_00538690
    FUN_00405c00_caller["FUN_00405c00"]
    FUN_00405c00_caller --> FUN_00538690
    FUN_00406080_caller["FUN_00406080"]
    FUN_00406080_caller --> FUN_00538690
    _sscanf_callee["_sscanf"]
    FUN_00538690 -->|"call"| _sscanf_callee
    FUN_00538090_callee["FUN_00538090"]
    FUN_00538690 -->|"call"| FUN_00538090_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8700` | `—` | `0x5b8700` |
| `FUN_00405c00` | `—` | `0x405c00` |
| `FUN_00406080` | `—` | `0x406080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5386d4` | No | No |  |
| `FUN_00538090` | `—` | `0x538090` | `0x5386e3` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4062f2` | FUN_00406080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405e0a` | FUN_00405c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b892a` | FUN_005b8700 | — | UNCONDITIONAL_CALL | Yes | Yes |
