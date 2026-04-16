# Function: `FUN_00423790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423790` |
| **Signature** | `undefined FUN_00423790(void)` |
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
    BB0["Block 0\n0x423790\n0x42379d"]
    BB1["Block 1\n0x4237d6\n0x4237d9"]
    BB2["Block 2\n0x42379f\n0x4237a2"]
    BB3["Block 3\n0x4237a5\n0x4237d5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423790 | 0x42379d | 0 | 2 |
| 1 | 0x4237d6 | 0x4237d9 | 1 | 1 |
| 2 | 0x42379f | 0x4237a2 | 1 | 1 |
| 3 | 0x4237a5 | 0x4237d5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar4` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x423000, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00423790["FUN_00423790"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_00423790
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00423790 -->|"call"| FUN_0053cc70_callee
    thunk_FUN_00401961_callee["thunk_FUN_00401961"]
    FUN_00423790 -->|"call"| thunk_FUN_00401961_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x4237c0` | No | No |  |
| `thunk_FUN_00401961` | `—` | `0x423000` | `0x4237cc` | No | Yes | FUN_00401961 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x437568` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
