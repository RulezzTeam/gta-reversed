# Function: `FUN_011376d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11376d0` |
| **Signature** | `undefined FUN_011376d0(void)` |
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
    BB0["Block 0\n0x11376d0\n0x11376e2"]
    BB1["Block 1\n0x11376ee\n0x1137700"]
    BB2["Block 2\n0x11376e4\n0x11376ec"]
    BB3["Block 3\n0x1137703\n0x1137706"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11376d0 | 0x11376e2 | 0 | 2 |
| 1 | 0x11376ee | 0x1137700 | 1 | 1 |
| 2 | 0x11376e4 | 0x11376ec | 1 | 1 |
| 3 | 0x1137703 | 0x1137706 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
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
| call_arg | callee: (ram, 0x11376b0, 8) |
| call_arg | callee: (ram, 0x1097460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011376d0["FUN_011376d0"]
    FUN_011371b0_caller["FUN_011371b0"]
    FUN_011371b0_caller --> FUN_011376d0
    FUN_011376b0_callee["FUN_011376b0"]
    FUN_011376d0 -->|"call"| FUN_011376b0_callee
    FUN_01097460_callee["FUN_01097460"]
    FUN_011376d0 -->|"call"| FUN_01097460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011371b0` | `—` | `0x11371b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011376b0` | `—` | `0x11376b0` | `0x11376da` | No | No |  |
| `FUN_01097460` | `—` | `0x1097460` | `0x11376fb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113730f` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
