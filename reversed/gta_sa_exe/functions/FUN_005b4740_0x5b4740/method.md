# Function: `FUN_005b4740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b4740` |
| **Signature** | `undefined FUN_005b4740(void)` |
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
    BB0["Block 0\n0x5b4740\n0x5b4794"]
    BB1["Block 1\n0x5b4796\n0x5b47a5"]
    BB2["Block 2\n0x5b47a8\n0x5b47ab"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b4740 | 0x5b4794 | 0 | 2 |
| 1 | 0x5b4796 | 0x5b47a5 | 1 | 1 |
| 2 | 0x5b47a8 | 0x5b47ab | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x537990, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b4740["FUN_005b4740"]
    FUN_005b8700_caller["FUN_005b8700"]
    FUN_005b8700_caller --> FUN_005b4740
    _sscanf_callee["_sscanf"]
    FUN_005b4740 -->|"call"| _sscanf_callee
    FUN_00537990_callee["FUN_00537990"]
    FUN_005b4740 -->|"call"| FUN_00537990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8700` | `—` | `0x5b8700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b4789` | No | No |  |
| `FUN_00537990` | `—` | `0x537990` | `0x5b47a0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b89ee` | FUN_005b8700 | — | UNCONDITIONAL_CALL | Yes | Yes |
