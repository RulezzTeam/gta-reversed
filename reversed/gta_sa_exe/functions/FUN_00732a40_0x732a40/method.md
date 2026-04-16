# Function: `FUN_00732a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732a40` |
| **Signature** | `undefined FUN_00732a40(void)` |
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
    BB0["Block 0\n0x732a40\n0x732aac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732a40 | 0x732aac | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `uStack_10` | local | 4 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x7ee2d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00732a40["FUN_00732a40"]
    FUN_007336f0_caller["FUN_007336f0"]
    FUN_007336f0_caller --> FUN_00732a40
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_00732a40 -->|"call"| FUN_007f0990_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_00732a40 -->|"call"| FUN_007edd90_callee
    FUN_007ee2d0_callee["FUN_007ee2d0"]
    FUN_00732a40 -->|"call"| FUN_007ee2d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007336f0` | `—` | `0x7336f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x732a7c` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x732a8e` | No | No |  |
| `FUN_007ee2d0` | `—` | `0x7ee2d0` | `0x732a9e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x733743` | FUN_007336f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732ab0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
