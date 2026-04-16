# Function: `FUN_0065be00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65be00` |
| **Signature** | `undefined FUN_0065be00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x65be00\n0x65be13"]
    BB1["Block 1\n0x65be15\n0x65be21"]
    BB2["Block 2\n0x65be23\n0x65be29"]
    BB3["Block 3\n0x65be2e\n0x65be30"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65be00 | 0x65be13 | 0 | 2 |
| 1 | 0x65be15 | 0x65be21 | 1 | 2 |
| 2 | 0x65be23 | 0x65be29 | 1 | 1 |
| 3 | 0x65be2e | 0x65be30 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x669d50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065be00["FUN_0065be00"]
    FUN_0065be80_caller["FUN_0065be80"]
    FUN_0065be80_caller --> FUN_0065be00
    None_callee[""]
    FUN_0065be00 --->|"indirect"| None_callee
    FUN_00669d50_callee["FUN_00669d50"]
    FUN_0065be00 -->|"call"| FUN_00669d50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065be80` | `—` | `0x65be80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65be19` | Yes | No |  |
| `FUN_00669d50` | `—` | `0x669d50` | `0x65be29` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65bfae` | FUN_0065be80 | — | UNCONDITIONAL_CALL | Yes | Yes |
