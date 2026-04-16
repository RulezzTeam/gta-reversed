# Function: `FUN_00835bef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x835bef` |
| **Signature** | `undefined FUN_00835bef(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x835bef\n0x835c04"]
    BB1["Block 1\n0x835c06\n0x835c0e"]
    BB2["Block 2\n0x835c15\n0x835c2c"]
    BB3["Block 3\n0x835c33\n0x835c33"]
    BB4["Block 4\n0x835c2e\n0x835c31"]
    BB5["Block 5\n0x835c36\n0x835c3b"]
    BB6["Block 6\n0x835c3d\n0x835c46"]
    BB7["Block 7\n0x835c47\n0x835c53"]
    BB8["Block 8\n0x835c55\n0x835c59"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x835bef | 0x835c04 | 0 | 2 |
| 1 | 0x835c06 | 0x835c0e | 1 | 1 |
| 2 | 0x835c15 | 0x835c2c | 3 | 2 |
| 3 | 0x835c33 | 0x835c33 | 1 | 1 |
| 4 | 0x835c2e | 0x835c31 | 1 | 1 |
| 5 | 0x835c36 | 0x835c3b | 2 | 2 |
| 6 | 0x835c3d | 0x835c46 | 1 | 1 |
| 7 | 0x835c47 | 0x835c53 | 2 | 2 |
| 8 | 0x835c55 | 0x835c59 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 4 |
| `extraout_ECX` | local | 1 |
| `in_EAX` | local | 5 |
| `lVar4` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar1` | local | 4 |
| `pcVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x833570, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00835bef["FUN_00835bef"]
    FUN_00835c5c_caller["FUN_00835c5c"]
    FUN_00835c5c_caller --> FUN_00835bef
    FUN_00835c8d_caller["FUN_00835c8d"]
    FUN_00835c8d_caller --> FUN_00835bef
    __aulldvrm_callee["__aulldvrm"]
    FUN_00835bef -->|"call"| __aulldvrm_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00835c5c` | `—` | `0x835c5c` |
| `FUN_00835c8d` | `—` | `0x835c8d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__aulldvrm` | `—` | `0x833570` | `0x835c1d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x835c83` | FUN_00835c5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835c9e` | FUN_00835c8d | — | UNCONDITIONAL_CALL | Yes | Yes |
