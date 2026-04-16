# Function: `FUN_005a41c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a41c0` |
| **Signature** | `undefined FUN_005a41c0(void)` |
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
    BB0["Block 0\n0x5a41c0\n0x5a4215"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a41c0 | 0x5a4215 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `uStack_4` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53cf70, 8) |
| call_arg | callee: (ram, 0x5324d0, 8) |
| call_arg | callee: (ram, 0x40a080, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a41c0["FUN_005a41c0"]
    FUN_005a55a0_caller["FUN_005a55a0"]
    FUN_005a55a0_caller --> FUN_005a41c0
    FUN_0053cf70_callee["FUN_0053cf70"]
    FUN_005a41c0 -->|"call"| FUN_0053cf70_callee
    FUN_005324d0_callee["FUN_005324d0"]
    FUN_005a41c0 -->|"call"| FUN_005324d0_callee
    thunk_FUN_015663b0_callee["thunk_FUN_015663b0"]
    FUN_005a41c0 -->|"call"| thunk_FUN_015663b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a55a0` | `—` | `0x5a55a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf70` | `—` | `0x53cf70` | `0x5a41db` | No | No |  |
| `FUN_005324d0` | `—` | `0x5324d0` | `0x5a41f3` | No | No |  |
| `thunk_FUN_015663b0` | `—` | `0x40a080` | `0x5a420b` | No | Yes | FUN_015663b0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a562f` | FUN_005a55a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
