# Function: `FUN_007db190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db190` |
| **Signature** | `undefined FUN_007db190(void)` |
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
    BB0["Block 0\n0x7db190\n0x7db286"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db190 | 0x7db286 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_8` | local | 8 |
| `iStack_4` | local | 8 |
| `iVar2` | local | 1 |
| `param_1` | param | 9 |
| `param_2` | param | 1 |
| `param_3` | param | 8 |
| `uStack_9` | local | 8 |
| `uStack_a` | local | 8 |
| `uStack_b` | local | 8 |
| `uStack_c` | local | 8 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007db190["FUN_007db190"]
    FUN_007cfe00_caller["FUN_007cfe00"]
    FUN_007cfe00_caller --> FUN_007db190
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db190 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db190 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007db190 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db190 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007db190 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db190 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007db190 -->|"call"| FUN_007d2be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cfe00` | `—` | `0x7cfe00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db20b` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db218` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7db21e` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7db22b` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7db238` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db245` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7db27a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cfe5c` | FUN_007cfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
