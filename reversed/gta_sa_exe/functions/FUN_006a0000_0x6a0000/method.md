# Function: `FUN_006a0000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a0000` |
| **Signature** | `undefined FUN_006a0000(void)` |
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
    BB0["Block 0\n0x6a0000\n0x6a0029"]
    BB1["Block 1\n0x6a0037\n0x6a0040"]
    BB2["Block 2\n0x6a002b\n0x6a0034"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a0000 | 0x6a0029 | 0 | 2 |
| 1 | 0x6a0037 | 0x6a0040 | 1 | 0 |
| 2 | 0x6a002b | 0x6a0034 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x69f570, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006a0000["FUN_006a0000"]
    FUN_006a0064_caller["FUN_006a0064"]
    FUN_006a0064_caller --> FUN_006a0000
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_006a0000 -->|"call"| FUN_0053cf30_callee
    FUN_0069f570_callee["FUN_0069f570"]
    FUN_006a0000 -->|"call"| FUN_0069f570_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a0064` | `—` | `0x6a0064` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x6a0008` | No | No |  |
| `FUN_0069f570` | `—` | `0x69f570` | `0x6a0021` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a0070` | FUN_006a0064 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a00a4` | FUN_006a0064 | — | UNCONDITIONAL_CALL | Yes | Yes |
