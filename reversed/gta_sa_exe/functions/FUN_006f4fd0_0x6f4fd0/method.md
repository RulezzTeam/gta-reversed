# Function: `FUN_006f4fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4fd0` |
| **Signature** | `undefined FUN_006f4fd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4fd0\n0x6f4fde"]
    BB1["Block 1\n0x6f4fe0\n0x6f4fee"]
    BB2["Block 2\n0x6f4ffc\n0x6f5001"]
    BB3["Block 3\n0x6f4ff0\n0x6f4ffa"]
    BB4["Block 4\n0x6f4ffc\n0x6f5001"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4fd0 | 0x6f4fde | 0 | 1 |
| 1 | 0x6f4fe0 | 0x6f4fee | 2 | 2 |
| 2 | 0x6f4ffc | 0x6f5001 | 1 | 0 |
| 3 | 0x6f4ff0 | 0x6f4ffa | 1 | 2 |
| 4 | 0x6f4ffc | 0x6f5001 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str2` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8214d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f4fd0["FUN_006f4fd0"]
    FUN_005b6f30_caller["FUN_005b6f30"]
    FUN_005b6f30_caller --> FUN_006f4fd0
    _strncmp_callee["_strncmp"]
    FUN_006f4fd0 -->|"call"| _strncmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b6f30` | `—` | `0x5b6f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strncmp` | `—` | `0x8214d0` | `0x6f4fe4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b7277` | FUN_005b6f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
