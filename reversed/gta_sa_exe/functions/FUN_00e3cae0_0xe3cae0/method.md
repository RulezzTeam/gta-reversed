# Function: `FUN_00e3cae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3cae0` |
| **Signature** | `undefined FUN_00e3cae0(void)` |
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
    BB0["Block 0\n0xe3cae0\n0xe3caf3"]
    BB1["Block 1\n0xe3cafe\n0xe3cb13"]
    BB2["Block 2\n0xe3caf5\n0xe3cafc"]
    BB3["Block 3\n0xe3cb16\n0xe3cb4f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3cae0 | 0xe3caf3 | 0 | 2 |
| 1 | 0xe3cafe | 0xe3cb13 | 1 | 1 |
| 2 | 0xe3caf5 | 0xe3cafc | 1 | 1 |
| 3 | 0xe3cb16 | 0xe3cb4f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_18` | local | 3 |
| `uStack_8` | local | 4 |
| `uVar2` | local | 3 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3caa0, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0xe3d370, 8) |
| call_arg | callee: (ram, 0xe3cf30, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0xe3d340, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3cae0["FUN_00e3cae0"]
    FUN_00e3c020_caller["FUN_00e3c020"]
    FUN_00e3c020_caller --> FUN_00e3cae0
    FUN_00e3caa0_callee["FUN_00e3caa0"]
    FUN_00e3cae0 -->|"call"| FUN_00e3caa0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_00e3cae0 -->|"call"| FUN_011696c0_callee
    FUN_00e3d370_callee["FUN_00e3d370"]
    FUN_00e3cae0 -->|"call"| FUN_00e3d370_callee
    FUN_00e3cf30_callee["FUN_00e3cf30"]
    FUN_00e3cae0 -->|"call"| FUN_00e3cf30_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_00e3cae0 -->|"call"| FUN_011696c0_callee
    FUN_00e3d340_callee["FUN_00e3d340"]
    FUN_00e3cae0 -->|"call"| FUN_00e3d340_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3c020` | `—` | `0xe3c020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3caa0` | `—` | `0xe3caa0` | `0xe3caec` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0xe3cb05` | No | No |  |
| `FUN_00e3d370` | `—` | `0xe3d370` | `0xe3cb0e` | No | No |  |
| `FUN_00e3cf30` | `—` | `0xe3cf30` | `0xe3cb29` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0xe3cb3d` | No | No |  |
| `FUN_00e3d340` | `—` | `0xe3d340` | `0xe3cb44` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3c077` | FUN_00e3c020 | — | UNCONDITIONAL_CALL | Yes | Yes |
