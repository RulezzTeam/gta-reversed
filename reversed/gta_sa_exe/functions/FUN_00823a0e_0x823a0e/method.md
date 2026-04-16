# Function: `FUN_00823a0e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823a0e` |
| **Signature** | `undefined FUN_00823a0e(void)` |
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
    BB0["Block 0\n0x823a0e\n0x823a1c"]
    BB1["Block 1\n0x823a1e\n0x823a1e"]
    BB2["Block 2\n0x823a23\n0x823a2f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823a0e | 0x823a1c | 0 | 2 |
| 1 | 0x823a1e | 0x823a1e | 1 | 1 |
| 2 | 0x823a23 | 0x823a2f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `p_Var1` | local | 1 |
| `param_1` | param | 1 |
| `ptVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x825456, 8) |
| call_arg | callee: (ram, 0x823945, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00823a0e["FUN_00823a0e"]
    FUN_0053cf30_caller["FUN_0053cf30"]
    FUN_0053cf30_caller --> FUN_00823a0e
    FUN_0076f70a_caller["FUN_0076f70a"]
    FUN_0076f70a_caller --> FUN_00823a0e
    FUN_0076fa58_caller["FUN_0076fa58"]
    FUN_0076fa58_caller --> FUN_00823a0e
    __getptd_callee["__getptd"]
    FUN_00823a0e -->|"call"| __getptd_callee
    ___updatetlocinfo_callee["___updatetlocinfo"]
    FUN_00823a0e -->|"call"| ___updatetlocinfo_callee
    FUN_00823945_callee["FUN_00823945"]
    FUN_00823a0e -->|"call"| FUN_00823945_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` |
| `FUN_0076f70a` | `—` | `0x76f70a` |
| `FUN_0076fa58` | `—` | `0x76fa58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x823a0e` | No | No |  |
| `___updatetlocinfo` | `—` | `0x825456` | `0x823a1e` | No | No |  |
| `FUN_00823945` | `—` | `0x823945` | `0x823a28` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53cf44` | FUN_0053cf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f7b8` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76fa6e` | FUN_0076fa58 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x827b3d` | __getptd | FUN_00823a0e | — | UNCONDITIONAL_CALL | No | Yes |
