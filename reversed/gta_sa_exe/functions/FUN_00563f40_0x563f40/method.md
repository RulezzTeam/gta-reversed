# Function: `FUN_00563f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563f40` |
| **Signature** | `undefined FUN_00563f40(void)` |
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
    BB0["Block 0\n0x563f40\n0x563f54"]
    BB1["Block 1\n0x563f81\n0x563f84"]
    BB2["Block 2\n0x563f56\n0x563f56"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563f40 | 0x563f54 | 0 | 2 |
| 1 | 0x563f81 | 0x563f84 | 1 | 0 |
| 2 | 0x563f56 | 0x563f56 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x448af0, 8) |
| call_arg | callee: (ram, 0x4075bf, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00563f40["FUN_00563f40"]
    FUN_0041ab20_caller["FUN_0041ab20"]
    FUN_0041ab20_caller --> FUN_00563f40
    FUN_00566ee0_caller["FUN_00566ee0"]
    FUN_00566ee0_caller --> FUN_00563f40
    FUN_00566147_caller["FUN_00566147"]
    FUN_00566147_caller --> FUN_00563f40
    FUN_0056498c_caller["FUN_0056498c"]
    FUN_0056498c_caller --> FUN_00563f40
    FUN_00448af0_callee["FUN_00448af0"]
    FUN_00563f40 -->|"call"| FUN_00448af0_callee
    thunk_FUN_00563f5b_callee["thunk_FUN_00563f5b"]
    FUN_00563f40 -->|"call"| thunk_FUN_00563f5b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041ab20` | `—` | `0x41ab20` |
| `FUN_00566ee0` | `—` | `0x566ee0` |
| `FUN_00566147` | `—` | `0x566147` |
| `FUN_0056498c` | `—` | `0x56498c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00448af0` | `—` | `0x448af0` | `0x563f4a` | No | No |  |
| `thunk_FUN_00563f5b` | `—` | `0x4075bf` | `0x563f56` | No | Yes | FUN_00563f5b |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41ab78` | FUN_0041ab20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5649b7` | FUN_0056498c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56702c` | FUN_00566ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566295` | FUN_00566147 | — | UNCONDITIONAL_CALL | Yes | Yes |
