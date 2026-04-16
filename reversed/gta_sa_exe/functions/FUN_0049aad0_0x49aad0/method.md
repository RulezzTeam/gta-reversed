# Function: `FUN_0049aad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49aad0` |
| **Signature** | `undefined FUN_0049aad0(void)` |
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
    BB0["Block 0\n0x49aad0\n0x49aad8"]
    BB1["Block 1\n0x49aae0\n0x49aaf3"]
    BB2["Block 2\n0x49ab01\n0x49ab05"]
    BB3["Block 3\n0x49aaf5\n0x49aaf9"]
    BB4["Block 4\n0x49aafb\n0x49ab00"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49aad0 | 0x49aad8 | 0 | 1 |
| 1 | 0x49aae0 | 0x49aaf3 | 2 | 2 |
| 2 | 0x49ab01 | 0x49ab05 | 1 | 0 |
| 3 | 0x49aaf5 | 0x49aaf9 | 1 | 2 |
| 4 | 0x49aafb | 0x49ab00 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| call_arg | callee: (ram, 0x8229b6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0049aad0["FUN_0049aad0"]
    FUN_0049b8d0_caller["FUN_0049b8d0"]
    FUN_0049b8d0_caller --> FUN_0049aad0
    __stricmp_callee["__stricmp"]
    FUN_0049aad0 -->|"call"| __stricmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049b8d0` | `—` | `0x49b8d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x49aae9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49b8d7` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
