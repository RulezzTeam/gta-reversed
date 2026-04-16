# Function: `FUN_00703f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x703f80` |
| **Signature** | `undefined FUN_00703f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x703f80\n0x703fdc"]
    BB1["Block 1\n0x703fe0\n0x70408c"]
    BB2["Block 2\n0x704092\n0x704148"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x703f80 | 0x703fdc | 0 | 1 |
| 1 | 0x703fe0 | 0x70408c | 2 | 2 |
| 2 | 0x704092 | 0x704148 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x700cc0, 8) |
| call_arg | callee: (ram, 0x700d70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x700ec0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x700ec0, 8) |
| call_arg | callee: (ram, 0x700e00, 8) |
| call_arg | callee: (ram, 0x703520, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00703f80["FUN_00703f80"]
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_00703f80
    thunk_FUN_00409aaa_callee["thunk_FUN_00409aaa"]
    FUN_00703f80 -->|"call"| thunk_FUN_00409aaa_callee
    FUN_00700d70_callee["FUN_00700d70"]
    FUN_00703f80 -->|"call"| FUN_00700d70_callee
    None_callee[""]
    FUN_00703f80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00703f80 --->|"indirect"| None_callee
    FUN_00700ec0_callee["FUN_00700ec0"]
    FUN_00703f80 -->|"call"| FUN_00700ec0_callee
    None_callee[""]
    FUN_00703f80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00703f80 --->|"indirect"| None_callee
    FUN_00700ec0_callee["FUN_00700ec0"]
    FUN_00703f80 -->|"call"| FUN_00700ec0_callee
    FUN_00700e00_callee["FUN_00700e00"]
    FUN_00703f80 -->|"call"| FUN_00700e00_callee
    FUN_00703520_callee["FUN_00703520"]
    FUN_00703f80 -->|"call"| FUN_00703520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007046e0` | `—` | `0x7046e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00409aaa` | `—` | `0x700cc0` | `0x703f90` | No | Yes | FUN_00409aaa |
| `FUN_00700d70` | `—` | `0x700d70` | `0x703f95` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x703fae` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x703fba` | Yes | No |  |
| `FUN_00700ec0` | `—` | `0x700ec0` | `0x70407f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7040ec` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7040f9` | Yes | No |  |
| `FUN_00700ec0` | `—` | `0x700ec0` | `0x70412c` | No | No |  |
| `FUN_00700e00` | `—` | `0x700e00` | `0x704134` | No | No |  |
| `FUN_00703520` | `—` | `0x703520` | `0x704148` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x704f4b` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
