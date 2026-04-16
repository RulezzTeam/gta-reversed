# Function: `FUN_00617e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617e00` |
| **Signature** | `undefined FUN_00617e00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x617e00\n0x617e0b"]
    BB1["Block 1\n0x617e16\n0x617e16"]
    BB2["Block 2\n0x617e0d\n0x617e11"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617e00 | 0x617e0b | 0 | 2 |
| 1 | 0x617e16 | 0x617e16 | 1 | 0 |
| 2 | 0x617e0d | 0x617e11 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00617e00["FUN_00617e00"]
    FUN_00634370_caller["FUN_00634370"]
    FUN_00634370_caller --> FUN_00617e00
    FUN_00634050_caller["FUN_00634050"]
    FUN_00634050_caller --> FUN_00617e00
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00617e00 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00634370` | `—` | `0x634370` |
| `FUN_00634050` | `—` | `0x634050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x617e11` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6340e4` | FUN_00634050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6343fa` | FUN_00634370 | — | UNCONDITIONAL_CALL | Yes | Yes |
